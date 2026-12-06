$NetBSD: patch-gtk_gui-thread-check_profiler_gui-thread-check.c,v 1.2 2026/12/06 10:53:30 wiz Exp $

Declare the legacy Mono profiler API: Mono 6 removed mono_profiler_install* from
its public headers, but libmono still exports them, so the implicit-declaration
errors break the build with newer Mono.

--- gtk/gui-thread-check/profiler/gui-thread-check.c.orig
+++ gtk/gui-thread-check/profiler/gui-thread-check.c
@@ -28,7 +28,12 @@
 #include <mono/metadata/profiler.h>
 #include <stdio.h>
 
+typedef void (*MonoProfilerLegacyFunc) (MonoProfiler *prof);
+typedef void (*MonoProfilerLegacyMethodFunc) (MonoProfiler *prof, MonoMethod *method);
+extern void mono_profiler_install (MonoProfiler *prof, MonoProfilerLegacyFunc callback);
+extern void mono_profiler_install_enter_leave (MonoProfilerLegacyMethodFunc enter, MonoProfilerLegacyMethodFunc leave);
 
+
 extern pthread_t pthread_self (void);
 
 static gboolean
@@ -93,6 +98,5 @@
 	
 	mono_profiler_install (NULL, NULL);
 	mono_profiler_install_enter_leave (simple_method_enter, NULL);
-	mono_profiler_set_events (MONO_PROFILE_ENTER_LEAVE);
 }
 
