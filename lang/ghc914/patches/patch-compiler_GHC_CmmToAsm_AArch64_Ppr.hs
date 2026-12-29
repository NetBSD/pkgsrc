$NetBSD: patch-compiler_GHC_CmmToAsm_AArch64_Ppr.hs,v 1.1 2026/12/29 09:19:59 pho Exp $

Support NetBSD/aarch64. TODO: Upstream this.

--- compiler/GHC/CmmToAsm/AArch64/Ppr.hs.orig	2026-11-13 19:01:38.423325327 +0000
+++ compiler/GHC/CmmToAsm/AArch64/Ppr.hs
@@ -545,12 +545,14 @@ pprInstr platform instr = case instr of
        op_adrp_reloc_dynamic asm_lbl = case platformOS platform of
           OSDarwin -> (asm_lbl <> text "@gotpage", asm_lbl <> text "@gotpageoff")
           OSLinux -> (text ":got:" <> asm_lbl, text ":got_lo12:" <> asm_lbl)
+          OSNetBSD -> (text ":got:" <> asm_lbl, text ":got_lo12:" <> asm_lbl)
           OSMinGW32 -> (text "__imp_" <> asm_lbl, text ":lo12:__imp_" <> asm_lbl)
           os' -> pgmError $ "GHC.CmmToAsm.AArch64.Ppr.op_adrp_reloc_dynamic : " ++ show os' ++ " is unsuppported by relocations"
 
        op_adrp_reloc_local asm_lbl = case platformOS platform of
           OSDarwin -> (asm_lbl <> text "@page", asm_lbl <> text "@pageoff")
           OSLinux -> (asm_lbl, text ":lo12:" <> asm_lbl)
+          OSNetBSD -> (asm_lbl, text ":lo12:" <> asm_lbl)
           OSMinGW32 -> (asm_lbl, text ":lo12:" <> asm_lbl)
           os' -> pgmError $ "GHC.CmmToAsm.AArch64.Ppr.op_adrp_reloc_local : " ++ show os' ++ " is unsuppported by relocations"
 
