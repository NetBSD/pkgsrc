# $NetBSD: Makefile,v 1.21 2026/12/31 08:42:40 pho Exp $

DISTNAME=	http-client-tls-0.4.0
CATEGORIES=	www security

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	TLS backend for Haskell http-client library
LICENSE=	mit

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
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
