$NetBSD: patch-kcontrol_kfontinst_lib_Fc.h,v 1.1 2026/12/05 14:31:01 wiz Exp $

--- kcontrol/kfontinst/lib/Fc.h.orig	2026-12-05 14:23:32.402356869 +0000
+++ kcontrol/kfontinst/lib/Fc.h
@@ -26,6 +26,7 @@
 
 #include <KDE/KUrl>
 #include <fontconfig/fontconfig.h>
+#include <fontconfig/fcfreetype.h>
 #include "kfontinst_export.h"
 #include "KfiConstants.h"
 #include "Misc.h"
