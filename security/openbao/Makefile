# $NetBSD: Makefile,v 1.3 2026/12/09 08:36:33 bsiegert Exp $

DISTNAME=	openbao-dist-v2.7.3
PKGNAME=	${DISTNAME:S,-dist-v,-,}
PKGREVISION=	1
CATEGORIES=	security
MASTER_SITES=	${MASTER_SITE_GITHUB:=openbao/openbao/releases/download/v${PKGVERSION_NOREV}}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	bsiegert@NetBSD.org
HOMEPAGE=	https://openbao.org/
COMMENT=	Store for secrets, certificates and keys
LICENSE=	mpl-2.0

GO_BUILD_PATTERN=	.

do-install:
	${INSTALL_PROGRAM} ${WRKDIR}/.gopath/bin/openbao ${DESTDIR}${PREFIX}/bin

.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
