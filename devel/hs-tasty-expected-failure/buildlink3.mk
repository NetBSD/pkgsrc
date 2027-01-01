# $NetBSD: buildlink3.mk,v 1.6 2027/01/01 04:49:23 pho Exp $

BUILDLINK_TREE+=	hs-tasty-expected-failure

.if !defined(HS_TASTY_EXPECTED_FAILURE_BUILDLINK3_MK)
HS_TASTY_EXPECTED_FAILURE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-tasty-expected-failure+=	hs-tasty-expected-failure>=0.12.4
BUILDLINK_ABI_DEPENDS.hs-tasty-expected-failure+=	hs-tasty-expected-failure>=0.12.4
BUILDLINK_PKGSRCDIR.hs-tasty-expected-failure?=		../../devel/hs-tasty-expected-failure

.include "../../mk/bsd.fast.prefs.mk"

.include "../../devel/hs-tasty/buildlink3.mk"
.if ${MACHINE_ARCH} != "x86_64" && ${MACHINE_ARCH} != "aarch64" && ${MACHINE_ARCH} != "powerpc64le" && ${MACHINE_ARCH} != "powerpc64" && ${MACHINE_ARCH} != "riscv64"
.  include "../../devel/hs-unbounded-delays/buildlink3.mk"
.endif
.endif	# HS_TASTY_EXPECTED_FAILURE_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-tasty-expected-failure
