# $NetBSD: Makefile,v 1.1 2026/12/30 15:00:32 pho Exp $

DISTNAME=	hpke-0.4.0
CATEGORIES=	security

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Hybrid Public Key Encryption
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	crypton

.include "../../converters/hs-base16-bytestring/buildlink3.mk"
.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
