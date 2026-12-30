# $NetBSD: Makefile,v 1.8 2026/12/30 14:29:28 pho Exp $

DISTNAME=	crypton-x509-store-1.10.2
CATEGORIES=	security

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	X.509 collection accessing and storing methods
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	crypton-asn1-encoding

.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-encoding/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.include "../../security/hs-crypton-pem/buildlink3.mk"
.include "../../security/hs-crypton-x509/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
