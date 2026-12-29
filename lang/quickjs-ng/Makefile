# $NetBSD: Makefile,v 1.5 2026/12/29 20:52:11 wiz Exp $

DISTNAME=	quickjs-0.19.0
PKGNAME=	${DISTNAME:S/quickjs-/quickjs-ng-/}
PKGREVISION=	1
CATEGORIES=	lang
MASTER_SITES=	${MASTER_SITE_GITHUB:=quickjs-ng/}
GITHUB_PROJECT=	quickjs
GITHUB_TAG=	v${PKGVERSION_NOREV}
DIST_SUBDIR=	${PKGNAME_NOREV}
PATCHFILES+=	2605c2ae9a61f9f303736d91201d9b02aa2eecb1.diff
PATCH_SITES+=	https://github.com/quickjs-ng/quickjs/commit/

MAINTAINER=	ryoon@NetBSD.org
HOMEPAGE=	https://github.com/quickjs-ng/quickjs/
COMMENT=	Fork of QuickJS
LICENSE=	mit

CONFLICTS+=	quickjs-[0-9]*

USE_LANGUAGES=	c c++

# https://github.com/quickjs-ng/quickjs/issues/2073
# 4/4 quickjs-ng:test            FAIL            0.29s   exit status 1

.include "../../devel/cmake/build.mk"
.include "../../devel/meson/build.mk"
.include "../../mk/bsd.pkg.mk"
