# $NetBSD: buildlink3.mk,v 1.21 2026/12/31 08:42:40 pho Exp $

BUILDLINK_TREE+=	hs-http-client-tls

.if !defined(HS_HTTP_CLIENT_TLS_BUILDLINK3_MK)
HS_HTTP_CLIENT_TLS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-http-client-tls+=	hs-http-client-tls>=0.4.0
BUILDLINK_ABI_DEPENDS.hs-http-client-tls+=	hs-http-client-tls>=0.4.0
BUILDLINK_PKGSRCDIR.hs-http-client-tls?=	../../www/hs-http-client-tls

.include "../../converters/hs-base16/buildlink3.mk"
.include "../../security/hs-cryptohash-md5/buildlink3.mk"
.include "../../devel/hs-data-default/buildlink3.mk"
.include "../../www/hs-http-client/buildlink3.mk"
.include "../../net/hs-crypton-connection/buildlink3.mk"
.include "../../net/hs-network/buildlink3.mk"
.include "../../security/hs-tls/buildlink3.mk"
.include "../../textproc/hs-case-insensitive/buildlink3.mk"
.include "../../www/hs-http-types/buildlink3.mk"
.include "../../net/hs-network-uri/buildlink3.mk"
.endif	# HS_HTTP_CLIENT_TLS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-http-client-tls
