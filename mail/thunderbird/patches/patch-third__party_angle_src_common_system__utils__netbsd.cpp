$NetBSD: patch-third__party_angle_src_common_system__utils__netbsd.cpp,v 1.1 2026/12/31 08:59:02 ryoon Exp $

--- third_party/angle/src/common/system_utils_netbsd.cpp.orig	2026-11-25 10:40:33.895158568 +0000
+++ third_party/angle/src/common/system_utils_netbsd.cpp
@@ -0,0 +1,46 @@
+//
+// Copyright 2015 The ANGLE Project Authors. All rights reserved.
+// Use of this source code is governed by a BSD-style license that can be
+// found in the LICENSE file.
+//
+
+// system_utils_netbsd.cpp: Implementation of OS-specific functions for NetBSD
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
+    const int mib[] = {CTL_KERN, KERN_PROC_ARGS, -1, KERN_PROC_PATHNAME};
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
+    pthread_setname_np(pthread_self(), "%s", (void *)name);
+}
+}  // namespace angle
