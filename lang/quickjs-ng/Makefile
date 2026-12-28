# $NetBSD: Makefile,v 1.4 2026/12/28 10:25:54 wiz Exp $

DISTNAME=	quickjs-0.19.0
PKGNAME=	${DISTNAME:S/quickjs-/quickjs-ng-/}
CATEGORIES=	lang
MASTER_SITES=	${MASTER_SITE_GITHUB:=quickjs-ng/}
GITHUB_PROJECT=	quickjs
GITHUB_TAG=	v${PKGVERSION_NOREV}
DIST_SUBDIR=	${PKGNAME_NOREV}

MAINTAINER=	ryoon@NetBSD.org
HOMEPAGE=	https://github.com/quickjs-ng/quickjs/
COMMENT=	Fork of QuickJS
LICENSE=	mit

CONFLICTS+=	quickjs-[0-9]*

USE_LANGUAGES=	c c++

# https://github.com/quickjs-ng/quickjs/issues/2072
# 2/4 quickjs-ng:api             FAIL            0.01s   killed by signal 6 SIGABRT
# https://github.com/quickjs-ng/quickjs/issues/2073
# 4/4 quickjs-ng:test            FAIL            0.29s   exit status 1

.include "../../devel/cmake/build.mk"
.include "../../devel/meson/build.mk"
.include "../../mk/bsd.pkg.mk"
