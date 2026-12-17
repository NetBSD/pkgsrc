$NetBSD: patch-lib_Smokeping_Graphs.pm,v 1.1 2026/12/17 17:08:30 bouyer Exp $
Adapt to newer RRDTOOL

--- lib/Smokeping/Graphs.pm.orig	2026-12-17 17:57:46.630586564 +0100
+++ lib/Smokeping/Graphs.pm	2026-12-17 17:57:57.787776415 +0100
@@ -174,9 +174,7 @@
         my $sigtime = ($end and $end =~ /^\d+$/) ? $end : time;
         my $date = $cfg->{Presentation}{detail}{strftime} ? 
                    POSIX::strftime($cfg->{Presentation}{detail}{strftime}, localtime($sigtime)) : scalar localtime($sigtime);
-        if ( $RRDs::VERSION >= 1.199908 ){
-            $date =~ s|:|\\:|g;
-        }
+        $date =~ s|:|\\:|g;
         $end ||= 'last';
         $start = Smokeping::exp2seconds($start) if $mode =~ /[s]/; 
 
