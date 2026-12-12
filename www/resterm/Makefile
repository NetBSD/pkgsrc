# $NetBSD: Makefile,v 1.81 2026/12/12 08:51:16 drixter Exp $

DISTNAME=	resterm-1.18.4
CATEGORIES=	www
MASTER_SITES=	${MASTER_SITE_GITHUB:=unkn0wn-root/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	drixter@e-utp.net
HOMEPAGE=	https://github.com/unkn0wn-root/resterm/
COMMENT=	Terminal client for HTTP/GraphQL/gRPC
LICENSE=	apache-2.0

USE_LANGUAGES=	c

post-install:
	${RM} -fv ${DESTDIR}${PREFIX}/bin/capture
	${RM} -fv ${DESTDIR}${PREFIX}/bin/requests

.include "go-modules.mk"
.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
