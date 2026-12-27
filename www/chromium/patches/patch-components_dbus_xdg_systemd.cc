$NetBSD: patch-components_dbus_xdg_systemd.cc,v 1.2 2026/12/27 18:08:37 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- components/dbus/xdg/systemd.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ components/dbus/xdg/systemd.cc
@@ -357,6 +357,9 @@ std::string EscapeSystemdUnitName(std::s
 
 std::vector<pid_t> GetDescendantsOutsideCgroup(const base::FilePath& proc_dir,
                                                pid_t root) {
+#if BUILDFLAG(IS_BSD)
+  return {};
+#else
   std::string root_cgroup;
   if (!base::ReadFileToString(
           proc_dir.Append(base::NumberToString(root)).Append("cgroup"),
@@ -397,6 +400,7 @@ std::vector<pid_t> GetDescendantsOutside
     }
   }
   return result;
+#endif
 }
 
 void SetSystemdScopeUnitNameForXdgPortal(dbus::Bus* bus,
