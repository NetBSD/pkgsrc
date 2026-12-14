$NetBSD: patch-protected_vendor_pradosoft_prado_framework_I18N_core_MessageSource__gettext.php,v 1.1 2026/12/14 01:26:15 jnemeth Exp $

--- protected/vendor/pradosoft/prado/framework/I18N/core/MessageSource_gettext.php.orig	2026-12-07 04:44:20.743802416 +0000
+++ protected/vendor/pradosoft/prado/framework/I18N/core/MessageSource_gettext.php
@@ -136,7 +136,7 @@ class MessageSource_gettext extends MessageSource
 		$variant = null;
 
 		for ($i = 0, $k = count($variants); $i < $k; ++$i) {
-			if (isset($variants[$i]{0})) {
+			if (isset($variants[$i][0])) {
 				$variant .= ($variant) ? '_' . $variants[$i] : $variants[$i];
 				$catalogues[] = $catalogue . $this->dataSeparator .
 								$variant . $this->dataExt;
@@ -163,7 +163,7 @@ class MessageSource_gettext extends MessageSource
 		$variant = null;
 
 		for ($i = 0, $k = count($variants); $i < $k; ++$i) {
-			if (isset($variants[$i]{0})) {
+			if (isset($variants[$i][0])) {
 				$variant .= ($variant) ? '_' . $variants[$i] : $variants[$i];
 				$catalogues[] = $variant . '/' . $catalogue . $this->dataExt;
 			}
