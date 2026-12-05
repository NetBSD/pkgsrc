$NetBSD: patch-dlls_ntdll_signal__x86__64.c,v 1.1 2026/12/05 16:52:12 wiz Exp $

Workaround for PR kern/60539: XSAVE changes break ucontext userspace API.

--- dlls/ntdll/signal_x86_64.c.orig	2021-04-16 14:34:12.000000000 +0000
+++ dlls/ntdll/signal_x86_64.c
@@ -221,7 +221,7 @@ static inline int arch_prctl( int func, void *ptr ) { 
 #define TRAP_sig(context)   ((context)->uc_mcontext.__gregs[_REG_TRAPNO])
 #define ERROR_sig(context)  ((context)->uc_mcontext.__gregs[_REG_ERR])
 
-#define FPU_sig(context)   ((XMM_SAVE_AREA32 *)((context)->uc_mcontext.__fpregs))
+#define FPU_sig(context)   ((XMM_SAVE_AREA32 *)(&(context)->uc_mcontext.__fpregs))
 #elif defined (__APPLE__)
 #define RAX_sig(context)     ((context)->uc_mcontext->__ss.__rax)
 #define RBX_sig(context)     ((context)->uc_mcontext->__ss.__rbx)
