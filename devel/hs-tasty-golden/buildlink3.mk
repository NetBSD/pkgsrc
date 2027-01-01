# $NetBSD: buildlink3.mk,v 1.6 2027/01/01 04:51:40 pho Exp $

BUILDLINK_TREE+=	hs-tasty-golden

.if !defined(HS_TASTY_GOLDEN_BUILDLINK3_MK)
HS_TASTY_GOLDEN_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-tasty-golden+=	hs-tasty-golden>=2.3.6
BUILDLINK_ABI_DEPENDS.hs-tasty-golden+=	hs-tasty-golden>=2.3.6
BUILDLINK_PKGSRCDIR.hs-tasty-golden?=	../../devel/hs-tasty-golden

.include "../../devel/hs-tasty/buildlink3.mk"
.include "../../sysutils/hs-typed-process/buildlink3.mk"
.include "../../devel/hs-optparse-applicative/buildlink3.mk"
.include "../../sysutils/hs-temporary/buildlink3.mk"
.endif	# HS_TASTY_GOLDEN_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-tasty-golden
