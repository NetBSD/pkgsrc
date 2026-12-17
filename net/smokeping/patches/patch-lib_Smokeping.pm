$NetBSD: patch-lib_Smokeping.pm,v 1.3 2026/12/17 17:08:30 bouyer Exp $
Adapt to newer RRDTOOL

--- lib/Smokeping.pm.orig	2026-12-17 17:55:00.409112203 +0100
+++ lib/Smokeping.pm	2026-12-17 17:56:21.617683016 +0100
@@ -823,9 +823,7 @@
         POSIX::strftime($cfg->{Presentation}{overview}{strftime},
                         localtime(time)) : scalar localtime(time);
 
-    if ( $RRDs::VERSION >= 1.199908 ){
-            $date =~ s|:|\\:|g;
-    }
+    $date =~ s|:|\\:|g;
     foreach my $prop (sort {exists $tree->{$a}{_order} ? ($tree->{$a}{_order} <=> $tree->{$b}{_order}) : ($a cmp $b)} 
                       grep {  ref $tree->{$_} eq 'HASH' and not /^__/ }
                       keys %$tree) {
@@ -1266,10 +1264,8 @@
     }
                 
     my $BS = '';
-    if ( $RRDs::VERSION >= 1.199908 ){
-        $ProbeDesc =~ s|:|\\:|g;
-        $BS = '\\';
-    }
+    $ProbeDesc =~ s|:|\\:|g;
+    $BS = '\\';
 
     for (@tasks) {
         my ($desc,$start,$end) = @{$_};
@@ -1278,9 +1274,7 @@
         my $sigtime = ($end and $end =~ /^\d+$/) ? $end : time;
         my $date = $cfg->{Presentation}{detail}{strftime} ? 
                    POSIX::strftime($cfg->{Presentation}{detail}{strftime}, localtime($sigtime)) : scalar localtime($sigtime);
-        if ( $RRDs::VERSION >= 1.199908 ){
-            $date =~ s|:|\\:|g;
-        }
+        $date =~ s|:|\\:|g;
         $end ||= 'last';
         $start = exp2seconds($start) if $mode =~ /[s]/; 
 
