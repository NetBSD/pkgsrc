# $NetBSD: Makefile,v 1.11 2026/12/30 23:31:15 pho Exp $

DISTNAME=	crypton-connection-0.4.6
CATEGORIES=	net

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Simple and easy network connection API
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+= \
	crypton-x509-store \
	crypton-x509-system \
	tls

.include "../../devel/hs-data-default/buildlink3.mk"
.include "../../net/hs-network/buildlink3.mk"
.include "../../security/hs-tls/buildlink3.mk"
.include "../../net/hs-crypton-socks/buildlink3.mk"
.include "../../security/hs-crypton-x509-store/buildlink3.mk"
.include "../../security/hs-crypton-x509-system/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
