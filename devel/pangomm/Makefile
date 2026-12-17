# $NetBSD: Makefile,v 1.83 2026/12/17 17:09:09 adam Exp $

DISTNAME=	pangomm-2.46.5
PKGREVISION=	4
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GNOME:=sources/pangomm/${PKGVERSION_NOREV:R}/}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	adam@NetBSD.org
HOMEPAGE=	https://www.gtkmm.org/
COMMENT=	C++ bindings for pango (1.4 API)
LICENSE=	gnu-lgpl-v2.1

CONFLICTS+=	gtkmm<=2.13.5

USE_CXX_FEATURES=	c++11
USE_LANGUAGES=		c c++
USE_PKGLOCALEDIR=	yes
USE_TOOLS+=		gm4 perl:run pkg-config
PKGCONFIG_OVERRIDE+=	pango/pangomm.pc.in

.include "../../devel/glibmm/buildlink3.mk"
.include "../../devel/meson/build.mk"
BUILDLINK_API_DEPENDS.mm-common+=      mm-common>=0.9.10
.include "../../devel/mm-common/buildlink3.mk"
BUILDLINK_API_DEPENDS.pango+=	pango>=1.48.0
.include "../../devel/pango/buildlink3.mk"
BUILDLINK_API_DEPENDS.cairomm+=	cairomm>=1.14.0
.include "../../graphics/cairomm/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
