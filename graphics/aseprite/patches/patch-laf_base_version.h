$NetBSD: patch-laf_base_version.h,v 1.1 2026/12/07 08:42:35 wiz Exp $

<sys/types.h> defines major() and minor() as function-like macros
for device numbers, interacting badly with base::Version major()/minor().

--- laf/base/version.h.orig
+++ laf/base/version.h
@@ -12,6 +12,13 @@
 #include <string>
 #include <vector>
 
+#ifdef major
+#undef major
+#endif
+#ifdef minor
+#undef minor
+#endif
+
 namespace base {
 
 class Version {
