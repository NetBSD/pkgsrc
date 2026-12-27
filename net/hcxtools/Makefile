# $NetBSD: Makefile,v 1.1 2026/12/27 17:39:47 adam Exp $

DISTNAME=	hcxtools-8.1.1
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_GITHUB:=ZerBea/}
GITHUB_RELEASE=	${PKGVERSION_NOREV}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/ZerBea/hcxtools
COMMENT=	Tools to convert packets from capture files to hash files
LICENSE=	mit

USE_LANGUAGES=	c
USE_TOOLS+=	pkg-config

.include "../../devel/meson/build.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../www/curl/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
