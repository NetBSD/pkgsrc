# $NetBSD: Makefile,v 1.103 2026/12/17 17:11:14 adam Exp $

DISTNAME=	totem-pl-parser-3.26.6
PKGREVISION=	12
CATEGORIES=	multimedia gnome
MASTER_SITES=	${MASTER_SITE_GNOME:=sources/${PKGBASE}/${PKGVERSION_NOREV:R}/}
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gitlab.gnome.org/bugzilla-migration/totem-pl-parser
COMMENT=	Totem playlist parser
LICENSE=	gnu-lgpl-v2

TOOL_DEPENDS+=	glib2-introspection-[0-9]*:../../devel/glib2-introspection

USE_TOOLS+=	pkg-config xgettext

# workaround for build failure
# https://gitlab.gnome.org/GNOME/json-glib/issues/35
MAKE_ENV+=	LD_LIBRARY_PATH=${WRKSRC}/output/plparse

PYTHON_FOR_BUILD_ONLY=	tool

PKGCONFIG_OVERRIDE+=	totem-plparser-mini.pc.in
PKGCONFIG_OVERRIDE+=	totem-plparser.pc.in

# Remove unsupported linker arguments.
# Apply removals to post-wrapper transformed arguments.
BUILDLINK_TRANSFORM.Darwin+=	rm:-Wl,--version-script
BUILDLINK_TRANSFORM.Darwin+=	rm:-Wl,${WRKSRC}/plparse/plparser.map
BUILDLINK_TRANSFORM.Darwin+=	rm:-Wl,${WRKSRC}/plparse/plparser-mini.map
BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,--version-script
BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,${WRKSRC}/plparse/plparser.map
BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,${WRKSRC}/plparse/plparser-mini.map

.include "../../archivers/libarchive/buildlink3.mk"
.include "../../devel/meson/build.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../devel/gobject-introspection/buildlink3.mk"
.include "../../security/libgcrypt/buildlink3.mk"
.include "../../textproc/libxml2/buildlink3.mk"
.include "../../textproc/uchardet/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
