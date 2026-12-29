# $NetBSD: buildlink3.mk,v 1.17 2026/12/29 10:25:12 pho Exp $

BUILDLINK_TREE+=	hs-tar

.if !defined(HS_TAR_BUILDLINK3_MK)
HS_TAR_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-tar+=	hs-tar>=0.7.2
BUILDLINK_ABI_DEPENDS.hs-tar+=	hs-tar>=0.7.2.0
BUILDLINK_PKGSRCDIR.hs-tar?=	../../archivers/hs-tar

.include "../../sysutils/hs-directory-ospath-streaming/buildlink3.mk"
.endif	# HS_TAR_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-tar
