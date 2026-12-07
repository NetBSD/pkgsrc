$NetBSD: patch-laf_base_thread.cpp,v 1.1 2026/12/07 08:42:35 wiz Exp $

pthread_setname_np() takes a third argument (pass NULL).

--- laf/base/thread.cpp.orig
+++ laf/base/thread.cpp
@@ -104,12 +104,18 @@
     pthread_setname_np(name.substr(0, 63).c_str());
   }
 #else
+#if defined(__NetBSD__)
+#define pthread_setname_np(t, n) pthread_setname_np((t), (n), nullptr)
+#endif
   const int res = pthread_setname_np(pthread_self(), name.c_str());
   if (res != 0 && name.size() > 15) {
     // Try with a shorter string (no more than 16 chars including the
     // null char, as the spec says).
     pthread_setname_np(pthread_self(), name.substr(0, 15).c_str());
   }
+#ifdef __NetBSD__
+#undef pthread_setname_np
+#endif
 #endif
 }
 
