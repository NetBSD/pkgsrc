# $NetBSD: buildlink3.mk,v 1.12 2026/12/31 13:15:36 pho Exp $

BUILDLINK_TREE+=	hs-wai-app-static

.if !defined(HS_WAI_APP_STATIC_BUILDLINK3_MK)
HS_WAI_APP_STATIC_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-wai-app-static+=	hs-wai-app-static>=3.2.1
BUILDLINK_ABI_DEPENDS.hs-wai-app-static+=	hs-wai-app-static>=3.2.1
BUILDLINK_PKGSRCDIR.hs-wai-app-static?=		../../www/hs-wai-app-static

.include "../../www/hs-wai/buildlink3.mk"
.include "../../www/hs-http-types/buildlink3.mk"
.include "../../devel/hs-unix-compat/buildlink3.mk"
.include "../../devel/hs-old-locale/buildlink3.mk"
.include "../../devel/hs-file-embed/buildlink3.mk"
.include "../../www/hs-http-date/buildlink3.mk"
.include "../../textproc/hs-blaze-html/buildlink3.mk"
.include "../../textproc/hs-blaze-markup/buildlink3.mk"
.include "../../net/hs-mime-types/buildlink3.mk"
.include "../../devel/hs-unordered-containers/buildlink3.mk"
.include "../../archivers/hs-zlib/buildlink3.mk"
.include "../../www/hs-wai-extra/buildlink3.mk"
.include "../../devel/hs-optparse-applicative/buildlink3.mk"
.include "../../www/hs-warp/buildlink3.mk"
.include "../../converters/hs-base64-bytestring/buildlink3.mk"
.include "../../security/hs-cryptohash-md5/buildlink3.mk"
.endif	# HS_WAI_APP_STATIC_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-wai-app-static
