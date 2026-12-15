$NetBSD: patch-cpan_File-Path_lib_File_Path.pm,v 1.3 2026/12/15 11:40:51 wiz Exp $

1. CVE-2026-139841: make_path applies chmod/owner by name after mkdir
Hunk links 39, lower half of 191, 210, 244

2. CVE-2026-139842: make_path recurses once per missing component
upper half of 191

3. CVE-2026-139843: remove_tree holds the whole path at every level
all other hunks

4. CVE-2026-139845: remove_tree's fallback open blocks on a FIFO
Hunk lines 403

--- cpan/File-Path/lib/File/Path.pm.orig	2026-12-15 11:30:52.766561178 +0000
+++ cpan/File-Path/lib/File/Path.pm
@@ -39,6 +39,19 @@ BEGIN {
   # Unix-like systems need to stat each directory in order to detect
   # race condition. MS-Windows is immune to this particular attack.
   *_NEED_STAT_CHECK = !(_IS_MSWIN32()) ? sub () { 1 } : sub () { 0 };
+
+  # Flags for opening a directory without following a symlink or blocking
+  # on a FIFO; Fcntl constants this platform does not define are left out.
+  my $flags = 0;
+  local ( $@, $SIG{__DIE__} );
+  if ( eval { require Fcntl; 1 } ) {
+    for my $name (qw(O_RDONLY O_NONBLOCK O_NOFOLLOW O_DIRECTORY)) {
+      no strict 'refs';
+      my $value = eval { &{"Fcntl::$name"}() };
+      $flags |= $value if $value;
+    }
+  }
+  *_OPEN_DIR_FLAGS = do { my $f = $flags; sub () { $f } };
 }
 
 sub _carp {
@@ -191,16 +204,48 @@ sub _mkpath {
         my $parent = File::Basename::dirname($path);
         # Coverage note:  It's not clear how we would test the condition:
         # '-d $parent or $path eq $parent'
+        $! = 0;
         unless ( -d $parent or $path eq $parent ) {
+            # a parent too long to look up cannot be created either; stop
+            # here rather than recursing once per path component
+            my ( $err, $e1 ) = ( $! + 0, "$^E" );
+            my $toolong = do {
+                local ( $@, $SIG{__DIE__} );
+                eval { require Errno; Errno::ENAMETOOLONG() };
+            };
+            if ( defined $toolong and $err == $toolong ) {
+                $! = $err;
+                my $e = "$!";
+                $e .= "; $e1" if $e ne $e1;
+                if ( $data->{error} ) {
+                    push @{ ${ $data->{error} } }, { $path => $e };
+                }
+                else {
+                    _croak("mkdir $path: $e");
+                }
+                next;
+            }
             push( @created, _mkpath( $data, [$parent] ) );
         }
         print "mkdir $path\n" if $data->{verbose};
         if ( mkdir( $path, $data->{mode} ) ) {
             push( @created, $path );
+            my $target = $path;
+            if ( exists $data->{owner} or exists $data->{chmod} ) {
+                # change the directory just created, not whatever $path
+                # names by now
+                $target = _open_created_dir($path);
+                if ( !defined $target ) {
+                    _error( $data,
+                        "Cannot change ownership or permissions of $path: not the directory just created"
+                    );
+                    next;
+                }
+            }
             if ( exists $data->{owner} ) {
 
                 # NB: $data->{group} guaranteed to be set during initialisation
-                if ( !chown $data->{owner}, $data->{group}, $path ) {
+                if ( !chown $data->{owner}, $data->{group}, $target ) {
                     _error( $data,
                         "Cannot change ownership of $path to $data->{owner}:$data->{group}"
                     );
@@ -210,7 +255,7 @@ sub _mkpath {
                 # Coverage note:  It's not clear how we would trigger the next
                 # 'if' block.  Failure of 'chmod' might first result in a
                 # system error: "Permission denied".
-                if ( !chmod $data->{chmod}, $path ) {
+                if ( !chmod $data->{chmod}, $target ) {
                     _error( $data,
                         "Cannot change permissions of $path to $data->{chmod}" );
                 }
@@ -244,6 +289,48 @@ sub _mkpath {
     return @created;
 }
 
+# Open the directory just created at $path without following a symlink and
+# return the handle if it is still the entry at $path, or undef if not.
+# Where a directory cannot be opened and changed through a handle, or was
+# created without read permission and is still our own directory, return
+# $path itself.
+sub _open_created_dir {
+    my $path = shift;
+
+    require Config;
+    return $path
+      if _IS_MSWIN32
+      or _IS_VMS
+      or $] < 5.008008
+      or !$Config::Config{d_fchmod}
+      or !$Config::Config{d_fchown};
+
+    my $fh;
+    if ( !sysopen( $fh, $path, _OPEN_DIR_FLAGS ) ) {
+        my $err    = $! + 0;
+        my $eacces =
+          do { local ( $@, $SIG{__DIE__} ); eval { require Errno; Errno::EACCES() } };
+        my @st     = lstat $path;
+        return $path
+          if defined $eacces
+          and $err == $eacces
+          and @st
+          and !-l _
+          and -d _
+          and $st[4] == $>;
+        $! = $err;
+        return;
+    }
+    my ( $dev, $ino ) = ( stat $fh )[ 0, 1 ];
+    my $is_dir = -d _;
+    my ( $ldev, $lino ) = ( lstat $path )[ 0, 1 ];
+    if ( !$is_dir or !defined $ldev or $dev != $ldev or $ino != $lino ) {
+        $! = 0;
+        return;
+    }
+    return $fh;
+}
+
 sub remove_tree {
     push @_, {} unless @_ and __is_arg( $_[-1] );
     goto &rmtree;
@@ -321,7 +408,7 @@ sub rmtree {
         $paths = [@_];
     }
 
-    $data->{prefix} = '';
+    $data->{prefix} = [];
     $data->{depth}  = 0;
 
     my @clean_path;
@@ -384,10 +471,15 @@ sub _rmtree {
         # filename, anchored from the directory being unlinked (as
         # opposed to being truly canonical, anchored from the root (/).
 
-        my $canon =
-          $data->{prefix}
-          ? File::Spec->catfile( $data->{prefix}, $root )
-          : $root;
+        # built only when a message needs it: keeping a copy of the whole
+        # path at every level costs memory quadratic in the tree's depth
+        my $name  = $root;
+        my $canon = sub {
+            local $!;
+            @{ $data->{prefix} }
+              ? File::Spec->catfile( @{ $data->{prefix} }, $name )
+              : $name;
+        };
 
         my ( $ldev, $lino, $perm ) = ( lstat $root )[ 0, 1, 2 ]
           or next ROOT_DIR;
@@ -403,7 +495,7 @@ sub _rmtree {
                 # This uses fchmod to avoid traversing outside of the proper
                 # location (CVE-2017-6512)
                 my $root_fh;
-                if (open($root_fh, '<', $root)) {
+                if (sysopen($root_fh, $root, _OPEN_DIR_FLAGS)) { # never block
                     my ($fh_dev, $fh_inode) = (stat $root_fh )[0,1];
                     $perm &= oct '7777';
                     my $nperm = $perm | oct '700';
@@ -420,27 +512,27 @@ sub _rmtree {
                       )
                     {
                         _error( $data,
-                            "cannot make child directory read-write-exec", $canon );
+                            "cannot make child directory read-write-exec", $canon->() );
                         next ROOT_DIR;
                     }
                     close $root_fh;
                 }
                 if ( !chdir($root) ) {
-                    _error( $data, "cannot chdir to child", $canon );
+                    _error( $data, "cannot chdir to child", $canon->() );
                     next ROOT_DIR;
                 }
             }
 
             my ( $cur_dev, $cur_inode, $perm ) = ( stat $curdir )[ 0, 1, 2 ]
               or do {
-                _error( $data, "cannot stat current working directory", $canon );
+                _error( $data, "cannot stat current working directory", $canon->() );
                 next ROOT_DIR;
               };
 
             if (_NEED_STAT_CHECK) {
                 ( $ldev eq $cur_dev and $lino eq $cur_inode )
                   or _croak(
-"directory $canon changed before chdir, expected dev=$ldev ino=$lino, actual dev=$cur_dev ino=$cur_inode, aborting."
+"directory " . $canon->() . " changed before chdir, expected dev=$ldev ino=$lino, actual dev=$cur_dev ino=$cur_inode, aborting."
                   );
             }
 
@@ -460,14 +552,14 @@ sub _rmtree {
                 )
               )
             {
-                _error( $data, "cannot make directory read+writeable", $canon );
+                _error( $data, "cannot make directory read+writeable", $canon->() );
                 $nperm = $perm;
             }
 
             my $d;
             $d = gensym() if $] < 5.006;
             if ( !opendir $d, $curdir ) {
-                _error( $data, "cannot opendir", $canon );
+                _error( $data, "cannot opendir", $canon->() );
                 @files = ();
             }
             else {
@@ -495,22 +587,24 @@ sub _rmtree {
 
                 # remove the contained files before the directory itself
                 my $narg = {%$data};
-                @{$narg}{qw(device inode cwd prefix depth)} =
-                  ( $cur_dev, $cur_inode, $updir, $canon, $data->{depth} + 1 );
+                @{$narg}{qw(device inode cwd depth)} =
+                  ( $cur_dev, $cur_inode, $updir, $data->{depth} + 1 );
+                push @{ $data->{prefix} }, $name;
                 $count += _rmtree( $narg, \@files );
+                pop @{ $data->{prefix} };
             }
 
             # restore directory permissions of required now (in case the rmdir
             # below fails), while we are still in the directory and may do so
             # without a race via '.'
             if ( $nperm != $perm and not chmod( $perm, $curdir ) ) {
-                _error( $data, "cannot reset chmod", $canon );
+                _error( $data, "cannot reset chmod", $canon->() );
             }
 
             # don't leave the client code in an unexpected directory
             chdir( $data->{cwd} )
               or
-              _croak("cannot chdir to $data->{cwd} from $canon: $!, aborting.");
+              _croak( "cannot chdir to $data->{cwd} from " . $canon->() . ": $!, aborting." );
 
             # ensure that a chdir upwards didn't take us somewhere other
             # than we expected (see CVE-2002-0435)
@@ -522,7 +616,7 @@ sub _rmtree {
             if (_NEED_STAT_CHECK) {
                 ( $data->{device} eq $cur_dev and $data->{inode} eq $cur_inode )
                   or _croak(  "previous directory $data->{cwd} "
-                            . "changed before entering $canon, "
+                            . "changed before entering " . $canon->() . ", "
                             . "expected dev=$ldev ino=$lino, "
                             . "actual dev=$cur_dev ino=$cur_inode, aborting."
                   );
@@ -538,7 +632,7 @@ sub _rmtree {
                     next ROOT_DIR;
                 }
                 if ( _FORCE_WRITABLE and !chmod $perm | oct '700', $root ) {
-                    _error( $data, "cannot make directory writeable", $canon );
+                    _error( $data, "cannot make directory writeable", $canon->() );
                 }
                 print "rmdir $root\n" if $data->{verbose};
                 if ( rmdir $root ) {
@@ -546,7 +640,7 @@ sub _rmtree {
                     ++$count;
                 }
                 else {
-                    _error( $data, "cannot remove directory", $canon );
+                    _error( $data, "cannot remove directory", $canon->() );
                     if (
                         _FORCE_WRITABLE
                         && !chmod( $perm,
@@ -558,7 +652,7 @@ sub _rmtree {
                             $data,
                             sprintf( "cannot restore permissions to 0%o",
                                 $perm ),
-                            $canon
+                            $canon->()
                         );
                     }
                 }
@@ -589,9 +683,9 @@ sub _rmtree {
                 and $nperm != $perm
                 and not chmod $nperm, $root )
             {
-                _error( $data, "cannot make file writeable", $canon );
+                _error( $data, "cannot make file writeable", $canon->() );
             }
-            print "unlink $canon\n" if $data->{verbose};
+            print "unlink " . $canon->() . "\n" if $data->{verbose};
 
             # delete all versions under VMS
             for ( ; ; ) {
@@ -599,11 +693,11 @@ sub _rmtree {
                     push @{ ${ $data->{result} } }, $root if $data->{result};
                 }
                 else {
-                    _error( $data, "cannot unlink file", $canon );
+                    _error( $data, "cannot unlink file", $canon->() );
                     _FORCE_WRITABLE and chmod( $perm, $root )
                       or _error( $data,
                         sprintf( "cannot restore permissions to 0%o", $perm ),
-                        $canon );
+                        $canon->() );
                     last;
                 }
                 ++$count;
