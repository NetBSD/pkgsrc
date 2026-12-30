# $NetBSD: Makefile,v 1.1 2026/12/30 15:14:44 pin Exp $

DISTNAME=	pdfcraft-0.23.2
CATEGORIES=	print
MASTER_SITES=	${MASTER_SITE_GITHUB:=storytold/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	pin@NetBSD.org
HOMEPAGE=	https://getartcraft.com/apps/pdfcraft
COMMENT=	PDF viewer and editor written in Rust
LICENSE=	mit OR apache-2.0

# See, https://github.com/briansmith/ring/issues/1999
.include "../../mk/compiler/i386-sse2.mk"

.include "cargo-depends.mk"

# Work around unpublished crates, can't use cargo.mk to fetch them.
CRAFT-NIGHTLY_REV=				8945bdb09b36245a1d442438ce8876377ef430d0
CRAFT-LIBS_REV=					9888a585552d872ec94734daf064f96a0a25c41e
EGUI_REV=					f5025284445ea19c35f746d96fc0b75468b3f560
VECTORCRAFT_REV=				6b3a6b8788ebcb420d69449199cbdf323888d27e
WINIT_REV=					0dfcec0eb62fda5904137a63a6dd0c3d83295f45
WINPRINT-GDI_REV=				64e7afd4d1483512385012c340ecaaaf0f3beb7f
WINPRINT_REV=					8ae097ef941b432b0e7671b1ec3a506800e65e57
DISTFILES=					${DEFAULT_DISTFILES}
DISTFILES+=					craft-libs-${CRAFT-NIGHTLY_REV}.tar.gz
SITES.craft-libs-${CRAFT-NIGHTLY_REV}.tar.gz+=	-${MASTER_SITE_GITHUB:=storytold/}craft-libs/archive/${CRAFT-NIGHTLY_REV}.tar.gz
DISTFILES+=					craft-libs-${CRAFT-LIBS_REV}.tar.gz
SITES.craft-libs-${CRAFT-LIBS_REV}.tar.gz+=	-${MASTER_SITE_GITHUB:=storytold/}craft-libs/archive/${CRAFT-LIBS_REV}.tar.gz
DISTFILES+=					egui-${EGUI_REV}.tar.gz
SITES.egui-${EGUI_REV}.tar.gz+=			-${MASTER_SITE_GITHUB:=storytold/}egui/archive/${EGUI_REV}.tar.gz
DISTFILES+=					vectorcraft-${VECTORCRAFT_REV}.tar.gz
SITES.vectorcraft-${VECTORCRAFT_REV}.tar.gz+=	-${MASTER_SITE_GITHUB:=storytold/}vectorcraft/archive/${VECTORCRAFT_REV}.tar.gz
DISTFILES+=					winit-${WINIT_REV}.tar.gz
SITES.winit-${WINIT_REV}.tar.gz+=		-${MASTER_SITE_GITHUB:=storytold/}winit/archive/${WINIT_REV}.tar.gz
DISTFILES+=					winprint.rs-${WINPRINT-GDI_REV}.tar.gz
SITES.winprint.rs-${WINPRINT-GDI_REV}.tar.gz+=	-${MASTER_SITE_GITHUB:=storytold/}winprint.rs/archive/${WINPRINT-GDI_REV}.tar.gz
DISTFILES+=					winprint.rs-${WINPRINT_REV}.tar.gz
SITES.winprint.rs-${WINPRINT_REV}.tar.gz+=	-${MASTER_SITE_GITHUB:=storytold/}winprint.rs/archive/${WINPRINT_REV}.tar.gz

RUST_REQ=	1.95.0
USE_LANGUAGES=	c c++
USE_TOOLS+=	pkg-config

# Build only the desktop app, not every default workspace member
# (crates/*, pdfcraft-cli, xtask), to save build time.
CARGO_ARGS=	build --release -p pdfcraft ${DEFAULT_CARGO_ARGS}

.include "../../mk/bsd.prefs.mk"

.if ${OPSYS} != "Darwin"
RUSTFLAGS+=	-C link-arg=${COMPILER_RPATH_FLAG}${BUILDLINK_PREFIX.libX11}/lib
RUSTFLAGS+=	-C link-arg=${COMPILER_RPATH_FLAG}${BUILDLINK_PREFIX.libxcb}/lib
RUSTFLAGS+=	-C link-arg=${COMPILER_RPATH_FLAG}${BUILDLINK_PREFIX.libxkbcommon}/lib
RUSTFLAGS+=	-C link-arg=${COMPILER_RPATH_FLAG}${BUILDLINK_PREFIX.dbus}/lib
.endif

.if ${OPSYS} == "NetBSD" && exists(${X11BASE}/lib/X11/locale/lib/common/xlcUTF8Load.so)
SUBST_CLASSES+=		rtld
SUBST_MESSAGE.rtld=	amend RTLD_GLOBAL
SUBST_STAGE.rtld=	pre-configure
SUBST_FILES.rtld=	../vendor/x11-dl-*/src/link.rs
SUBST_SED.rtld=		-e 's,libc::RTLD_LAZY,& | libc::RTLD_GLOBAL,g'
.endif

ICON_NAME=	ai.storyteller.pdfcraft

INSTALLATION_DIRS=	bin share/applications share/icons/hicolor/scalable/apps

do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/target/release/pdfcraft \
		${DESTDIR}${PREFIX}/bin
	${INSTALL_DATA} ${WRKSRC}/packaging/linux/${ICON_NAME}.desktop \
		${DESTDIR}${PREFIX}/share/applications
	${INSTALL_DATA} ${WRKSRC}/assets/app-icon/hicolor/scalable/apps/${ICON_NAME}.svg \
		${DESTDIR}${PREFIX}/share/icons/hicolor/scalable/apps

.include "../../lang/rust/cargo.mk"
.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.if ${OPSYS} != "Darwin"
.include "../../sysutils/dbus/buildlink3.mk"
.include "../../x11/gtk3/buildlink3.mk"
.include "../../x11/libX11/buildlink3.mk"
.include "../../x11/libXcursor/buildlink3.mk"
.include "../../x11/libXi/buildlink3.mk"
.include "../../x11/libxcb/buildlink3.mk"
.include "../../x11/libxkbcommon/buildlink3.mk"
.endif
.include "../../mk/bsd.pkg.mk"
