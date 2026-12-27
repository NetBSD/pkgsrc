$NetBSD: patch-third__party_crashpad_crashpad_snapshot_posix_timezone.cc,v 1.2 2026/12/27 18:08:39 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- third_party/crashpad/crashpad/snapshot/posix/timezone.cc.orig	2026-12-16 21:20:33.000000000 +0000
+++ third_party/crashpad/crashpad/snapshot/posix/timezone.cc
@@ -49,6 +49,13 @@ void TimeZone(const timeval& snapshot_ti
   // in the probes below. If tzname[1] is set to a bogus value, assume the
   // timezone does not actually use daylight saving time.
   if (daylight && strncmp(tzname[1], "_TZif", 5) != 0) {
+#elif BUILDFLAG(IS_FREEBSD)
+  // FreeBSD declares `daylight` only under _XOPEN_SOURCE semantics, and
+  // releases before 15.0 do not declare it at all. Entering the probe loop
+  // unconditionally is equivalent: the loop derives the daylight saving
+  // status from tm_isdst, while `daylight` is only a hint that may be set
+  // without a transition occurring within a year of |local|.
+  {
 #else
   if (daylight) {
 #endif
