# $NetBSD: buildlink3.mk,v 1.1 2026/12/31 08:59:09 pho Exp $

BUILDLINK_TREE+=	hs-asciidoc

.if !defined(HS_ASCIIDOC_BUILDLINK3_MK)
HS_ASCIIDOC_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-asciidoc+=	hs-asciidoc>=0.1.1
BUILDLINK_ABI_DEPENDS.hs-asciidoc+=	hs-asciidoc>=0.1.1.1
BUILDLINK_PKGSRCDIR.hs-asciidoc?=	../../textproc/hs-asciidoc

.include "../../textproc/hs-tagsoup/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.endif	# HS_ASCIIDOC_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-asciidoc
