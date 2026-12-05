$NetBSD: patch-dictionary_pos__matcher.h,v 1.1 2026/12/05 21:04:14 wiz Exp $

Clang 19 and later reject lifetimebound on a parameter of a function
returning void as a hard error.  The attribute has no effect there
anyway, so drop it from the void setter.

--- dictionary/pos_matcher.h.orig	2023-10-26 12:00:50.000000000 +0000
+++ dictionary/pos_matcher.h
@@ -100,7 +100,7 @@ class PosMatcher {
   PosMatcher(const PosMatcher &) = default;
   PosMatcher &operator=(const PosMatcher &) = default;
 
-  void Set(const uint16_t *data ABSL_ATTRIBUTE_LIFETIME_BOUND) { data_ = data; }
+  void Set(const uint16_t *data) { data_ = data; }
 
  private:
   // Used in pos_matcher_impl.inc.
