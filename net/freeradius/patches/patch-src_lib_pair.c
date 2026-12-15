$NetBSD: patch-src_lib_pair.c,v 1.1 2026/12/15 17:08:02 manu Exp $

Fix NULL reference, from upstream

From a4c55b230a10f6cd13b958fc2103033eba6fd212 Mon Sep 17 00:00:00 2001
From: "Alan T. DeKok" <aland@freeradius.org>
Date: Mon, 14 Dec 2026 09:24:11 +0100
Subject: [PATCH] check correct field for regexes in fr_pair_cmp()  Fixes #6045

---
 src/lib/pair.c | 13 ++++++++++++-
 1 file changed, 12 insertions(+), 1 deletion(-)

diff --git a/src/lib/pair.c b/src/lib/pair.c
index 7674d9707080..9b4be92cf13c 100644
--- ./src/lib/pair.c.orig
+++ ./src/lib/pair.c
@@ -2274,7 +2274,18 @@ int fr_pair_cmp(VALUE_PAIR *a, VALUE_PAIR *b)
 
 			if (!fr_assert(a->da->type == PW_TYPE_STRING)) return -1;
 
-			slen = regex_compile(NULL, &preg, a->value.xlat, talloc_array_length(a->value.xlat) - 1, false, false, false, true);
+			/*
+			 *	Pairs which were marked for xlat expansion store the regex
+			 *	in value.xlat.
+			 */
+			if (a->type == VT_XLAT) {
+				slen = regex_compile(NULL, &preg, a->value.xlat,
+						     talloc_array_length(a->value.xlat) - 1,
+						     false, false, false, true);
+			} else {
+				slen = regex_compile(NULL, &preg, a->vp_strvalue, a->vp_length,
+						     false, false, false, true);
+			}
 			if (slen <= 0) {
 				fr_strerror_printf("Error at offset %zu compiling regex for %s: %s",
 						   -slen, a->da->name, fr_strerror());
