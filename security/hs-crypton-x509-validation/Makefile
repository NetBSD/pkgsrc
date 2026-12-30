# $NetBSD: Makefile,v 1.9 2026/12/30 14:46:50 pho Exp $

DISTNAME=	crypton-x509-validation-1.11.0
CATEGORIES=	security

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	X.509 Certificate and CRL validation
LICENSE=	modified-bsd

HASKELL_UNRESTRICT_DEPENDENCIES+=	crypton-asn1-encoding

.include "../../security/hs-crypton/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-types/buildlink3.mk"
.include "../../devel/hs-crypton-asn1-encoding/buildlink3.mk"
.include "../../security/hs-crypton-pem/buildlink3.mk"
.include "../../security/hs-crypton-x509/buildlink3.mk"
.include "../../security/hs-crypton-x509-store/buildlink3.mk"
.include "../../devel/hs-data-default/buildlink3.mk"
.include "../../net/hs-iproute/buildlink3.mk"
.include "../../devel/hs-ram/buildlink3.mk"
.include "../../time/hs-time-hourglass/buildlink3.mk"
.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
