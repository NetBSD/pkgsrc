$NetBSD: patch-ui_base_x_x11__drag__context.cc,v 1.20 2026/12/15 19:45:07 kikadf Exp $

* Part of patchset to build chromium on NetBSD
* Based on OpenBSD's chromium patches, and
  pkgsrc's qt5-qtwebengine patches

--- ui/base/x/x11_drag_context.cc.orig	2026-12-02 00:03:02.000000000 +0000
+++ ui/base/x/x11_drag_context.cc
@@ -14,7 +14,7 @@
 #include "ui/gfx/x/connection.h"
 #include "ui/gfx/x/xproto.h"
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 #include "ui/base/clipboard/clipboard_constants.h"
 #include "ui/base/clipboard/clipboard_util_linux.h"
 #include "ui/base/x/selection_utils.h"
@@ -153,7 +153,7 @@ void XDragContext::OnSelectionNotify(con
     scoped_refptr<base::RefCountedMemory> data;
     x11::Atom type = x11::Atom::None;
     if (GetRawBytesOfProperty(local_window_, property, &data, &type)) {
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
       // If the source provided a portal key, retrieve the files now.
       if (target == connection->GetAtom(kMimeTypePortalFileTransfer) ||
           target == connection->GetAtom(kMimeTypePortalFiles)) {
@@ -199,7 +199,7 @@ void XDragContext::RequestNextTargetOrCo
   }
 }
 
-#if BUILDFLAG(IS_LINUX)
+#if BUILDFLAG(IS_LINUX) || BUILDFLAG(IS_BSD)
 void XDragContext::OnPortalPathsExtracted(std::vector<std::string> paths) {
   if (!paths.empty()) {
     auto data = base::MakeRefCounted<base::RefCountedString>(
