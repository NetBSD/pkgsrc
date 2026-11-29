$NetBSD: patch-include_date_date.h,v 1.1 2026/11/29 15:00:35 wiz Exp $

date-3.0.6/include/date/date.h:5197:52: error: invalid conversion from 'const char*' to 'char*' [-fpermissive]
 5197 |                     tm.tm_zone = abbrev != nullptr ? abbrev->c_str() : nullptr;
      |                                  ~~~~~~~~~~~~~~~~~~^~~~~~~~~~~~~~~~~~~~~~~~~~~
      |                                                    |
      |                                                    const char*
date-3.0.6/include/date/date.h:6016:52: error: invalid conversion from 'const char*' to 'char*' [-fpermissive]
 6016 |                     tm.tm_zone = abbrev != nullptr ? abbrev->c_str() : nullptr;
      |                                  ~~~~~~~~~~~~~~~~~~^~~~~~~~~~~~~~~~~~~~~~~~~~~
      |                                                    |
      |                                                    const char*

https://github.com/HowardHinnant/date/issues/953

--- include/date/date.h.orig	2026-11-29 14:50:20.902087124 +0000
+++ include/date/date.h
@@ -5194,7 +5194,7 @@ to_stream(std::basic_ostream<CharT, Traits>& os, const
                     // short of overriding the system time zone temporarilly, we cannot fix this.
                     // This is better handled in C++20 std::chrono.
 #  if HAS_TM_ZONE
-                    tm.tm_zone = abbrev != nullptr ? abbrev->c_str() : nullptr;
+                    tm.tm_zone = const_cast<char*>(abbrev != nullptr ? abbrev->c_str() : nullptr);
                     tm.tm_gmtoff = offset_sec != nullptr ? static_cast<int>(offset_sec->count()) : 0;
 #  endif
                     CharT f[3] = {'%'};
@@ -6013,7 +6013,7 @@ to_stream(std::basic_ostream<CharT, Traits>& os, const
                     tm.tm_hour = static_cast<int>(fds.tod.hours().count());
                     // See comment in %c and %x formats.
 #  if HAS_TM_ZONE
-                    tm.tm_zone = abbrev != nullptr ? abbrev->c_str() : nullptr;
+                    tm.tm_zone = const_cast<char*>(abbrev != nullptr ? abbrev->c_str() : nullptr);
                     tm.tm_gmtoff = offset_sec != nullptr ? static_cast<int>(offset_sec->count()) : 0;
 #  endif
                     CharT f[3] = {'%'};
