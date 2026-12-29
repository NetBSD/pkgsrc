# $NetBSD: buildlink3.mk,v 1.6 2026/12/29 10:19:29 pho Exp $

BUILDLINK_TREE+=	hs-directory-ospath-streaming

.if !defined(HS_DIRECTORY_OSPATH_STREAMING_BUILDLINK3_MK)
HS_DIRECTORY_OSPATH_STREAMING_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-directory-ospath-streaming+=	hs-directory-ospath-streaming>=0.3
BUILDLINK_ABI_DEPENDS.hs-directory-ospath-streaming+=	hs-directory-ospath-streaming>=0.3
BUILDLINK_PKGSRCDIR.hs-directory-ospath-streaming?=	../../sysutils/hs-directory-ospath-streaming

.include "../../devel/hs-atomic-counter/buildlink3.mk"
.endif	# HS_DIRECTORY_OSPATH_STREAMING_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-directory-ospath-streaming
