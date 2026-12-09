# $NetBSD: Makefile,v 1.16 2026/12/09 07:13:33 wiz Exp $

DISTNAME=	cmocka-2.0.2
PKGREVISION=	1
CATEGORIES=	devel
MASTER_SITES=	https://cmocka.org/files/${PKGVERSION_NOREV:R}/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://cmocka.org/
COMMENT=	Unit testing framework for C supporting mock objects
LICENSE=	apache-2.0

PKGCONFIG_OVERRIDE=	cmocka.pc.cmake

.include "../../devel/cmake/build.mk"
.include "../../mk/bsd.pkg.mk"
