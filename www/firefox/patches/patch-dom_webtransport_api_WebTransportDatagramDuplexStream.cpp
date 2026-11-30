$NetBSD: patch-dom_webtransport_api_WebTransportDatagramDuplexStream.cpp,v 1.2 2026/11/30 15:26:04 ryoon Exp $

--- dom/webtransport/api/WebTransportDatagramDuplexStream.cpp.orig	2026-11-04 21:25:28.000000000 +0000
+++ dom/webtransport/api/WebTransportDatagramDuplexStream.cpp
@@ -88,7 +88,7 @@ void WebTransportDatagramDuplexStream::SetIncomingMaxA
   Nullable<double> value = aMaxAge;
   if (!value.IsNull()) {
     // Step 1
-    if (isnan(value.Value()) || value.Value() < 0.) {
+    if (std::isnan(value.Value()) || value.Value() < 0.) {
       aRv.ThrowRangeError("Invalid IncomingMaxAge");
       return;
     }
@@ -107,7 +107,7 @@ void WebTransportDatagramDuplexStream::SetOutgoingMaxA
   Nullable<double> value = aMaxAge;
   if (!value.IsNull()) {
     // Step 1
-    if (isnan(value.Value()) || value.Value() < 0.) {
+    if (std::isnan(value.Value()) || value.Value() < 0.) {
       aRv.ThrowRangeError("Invalid OutgoingMaxAge");
       return;
     }
