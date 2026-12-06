$NetBSD: patch-third__party_abseil-cpp_absl_debugging_internal_elf__mem__image.cc,v 1.1 2026/12/06 06:51:58 wiz Exp $

NetBSD 11.99.4 or later changed the ELF definitions: Elfnn_Versym is now
a scalar type instead of a structure, so the vs_vers member access no
longer compiles.

--- third_party/abseil-cpp/absl/debugging/internal/elf_mem_image.cc.orig
+++ third_party/abseil-cpp/absl/debugging/internal/elf_mem_image.cc
@@ -350,7 +350,7 @@
   const ElfW(Versym) *version_symbol = image->GetVersym(index_);
   ABSL_RAW_CHECK(symbol && version_symbol, "");
   const char *const symbol_name = image->GetDynstr(symbol->st_name);
-#if defined(__NetBSD__)
+#if defined(__NetBSD__) && ((_SYS_EXEC_ELF_H_ + 0) < 2)
   const int version_index = version_symbol->vs_vers & VERSYM_VERSION;
 #else
   const ElfW(Versym) version_index = version_symbol[0] & VERSYM_VERSION;
