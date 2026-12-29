# $NetBSD: buildlink3.mk,v 1.20 2026/12/29 14:52:02 pho Exp $

BUILDLINK_TREE+=	hs-tasty

.if !defined(HS_TASTY_BUILDLINK3_MK)
HS_TASTY_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-tasty+=	hs-tasty>=1.5.5
BUILDLINK_ABI_DEPENDS.hs-tasty+=	hs-tasty>=1.5.5
BUILDLINK_PKGSRCDIR.hs-tasty?=		../../devel/hs-tasty

.include "../../devel/hs-tagged/buildlink3.mk"
.include "../../devel/hs-optparse-applicative/buildlink3.mk"
.include "../../devel/hs-ansi-terminal/buildlink3.mk"
.include "../../devel/hs-terminal-size/buildlink3.mk"
.if ${MACHINE_ARCH} != "x86_64" && ${MACHINE_ARCH} != "aarch64" && \
	${MACHINE_ARCH} != "powerpc64le" && ${MACHINE_ARCH} != "powerpc64" && \
	${MACHINE_ARCH} != "riscv64"
.  include "../../devel/hs-unbounded-delays/buildlink3.mk"
.endif
.endif	# HS_TASTY_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-tasty
