# $NetBSD: Makefile,v 1.80 2026/12/17 17:09:58 adam Exp $

DISTNAME=	babl-0.1.128
PKGREVISION=	3
CATEGORIES=	graphics
MASTER_SITES=	https://download.gimp.org/pub/babl/${PKGVERSION_NOREV:R}/
EXTRACT_SUFX=	.tar.xz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gegl.org/babl/
COMMENT=	Dynamic pixel conversion library
LICENSE=	gnu-gpl-v3

USE_TOOLS+=	pkg-config
USE_LANGUAGES=	c

MESON_ARGS+=	-Dgi-docgen=disabled

PKGCONFIG_OVERRIDE+=	babl.pc.in

PYTHON_FOR_BUILD_ONLY=	tool

.include "../../mk/bsd.prefs.mk"

PLIST_VARS+=		Darwin not_Darwin
.if ${OPSYS} == "Darwin"
PLIST.Darwin=		yes
.else
PLIST.not_Darwin=	yes
.endif

PLIST_VARS+=		x86_64
.if ${MACHINE_ARCH} == "x86_64"
PLIST.x86_64=		yes
.endif

PLIST_VARS+=		arm
.if ${MACHINE_ARCH:Mearm*}
PLIST.arm=		yes
.endif

PKG_OPTIONS_VAR=	PKG_OPTIONS.babl
PKG_SUPPORTED_OPTIONS=
.if ${MACHINE_ARCH} == "i386" || ${MACHINE_ARCH} == "x86_64"
PKG_SUPPORTED_OPTIONS+=	mmx
.endif

.include "../../mk/compiler.mk"

.if (${MACHINE_ARCH} == "i386" || ${MACHINE_ARCH} == "x86_64") \
	&& !${CC_VERSION:Mgcc-7.*}
PKG_SUGGESTED_OPTIONS+=	mmx
.endif

.include "../../mk/bsd.options.mk"

.if !empty(PKG_OPTIONS:Mmmx)
MESON_ARGS+=	-Denable-mmx=true
.else
MESON_ARGS+=	-Denable-mmx=false
.endif

# Avoid implicit declaration of alloca(3).
CFLAGS.SunOS+=	-Dalloca=__builtin_alloca

# Apply removals to post-wrapper transformed arguments.
BUILDLINK_TRANSFORM.Darwin+=	rm:-Wl,--version-script
BUILDLINK_TRANSFORM.Darwin+=	rm:-Wl,babl.map
BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,--version-script
BUILDLINK_TRANSFORM.SunOS+=	rm:-Wl,babl.map

TEST_ENV+=	LD_LIBRARY_PATH=${WRKSRC}/output/babl

.include "../../devel/meson/build.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../devel/gobject-introspection/buildlink3.mk"
.include "../../lang/vala/buildlink3.mk"
.include "../../graphics/lcms2/buildlink3.mk"
.include "../../mk/pthread.buildlink3.mk"
.include "../../mk/dlopen.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
