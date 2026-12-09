# $NetBSD: Makefile,v 1.32 2026/12/09 08:36:38 bsiegert Exp $

DISTNAME=	superfile-1.6.1
PKGREVISION=	1
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_GITHUB:=MHNightCat/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/MHNightCat/superfile/
COMMENT=	Pretty fancy and modern terminal file manager
LICENSE=	mit

USE_LANGUAGES=	c

GO_MODULE_EXTRACT+=	github.com_barasher_go-exiftool_@v_v1.10.0.zip

post-install:
	${RM} -fv ${DESTDIR}${PREFIX}/bin/scripts

.include "go-modules.mk"
.include "../../lang/go/go-module.mk"
.include "../../mk/bsd.pkg.mk"
