$NetBSD: patch-third__party_angle_src_common_system__utils__freebsd.cpp,v 1.1 2026/12/31 08:59:02 ryoon Exp $

--- third_party/angle/src/common/system_utils_freebsd.cpp.orig	2026-11-25 10:32:42.094469880 +0000
+++ third_party/angle/src/common/system_utils_freebsd.cpp
@@ -0,0 +1,46 @@
+//
+// Copyright 2015 The ANGLE Project Authors. All rights reserved.
+// Use of this source code is governed by a BSD-style license that can be
+// found in the LICENSE file.
+//
+
+// system_utils_freebsd.cpp: Implementation of OS-specific functions for Linux
+
+#include "common/debug.h"
+#include "common/unsafe_buffers.h"
+#include "system_utils.h"
+
+#include <string.h>
+#include <sys/stat.h>
+#include <sys/time.h>
+#include <sys/types.h>
+#include <sys/sysctl.h>
+#include <unistd.h>
+
+#include <array>
+
+namespace angle
+{
+
+std::string GetExecutablePath()
+{
+    int mib[4] = {CTL_KERN, KERN_PROC, KERN_PROC_PATHNAME, -1};
+    char path[PATH_MAX + 1];
+    size_t path_len = sizeof(path);
+    if (sysctl(mib, 4, path, &path_len, nullptr, 0) < 0)
+    {
+        return "";
+    }
+    return path;
+}
+
+const char *GetSharedLibraryExtension()
+{
+    return "so";
+}
+
+void SetCurrentThreadName(const char *name)
+{
+    pthread_setname_np(pthread_self(), name);
+}
+}  // namespace angle
