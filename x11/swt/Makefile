# $NetBSD: Makefile,v 1.22 2026/12/17 17:12:51 adam Exp $

VERSION=	4.40
DISTNAME=	swt-${VERSION}-gtk-linux-x86_64
PKGNAME=	swt-${VERSION}
PKGREVISION=	1
CATEGORIES=	x11 java graphics
MASTER_SITES=	https://archive.eclipse.org/eclipse/downloads/drops4/R-${VERSION}-202606010713/
EXTRACT_SUFX=	.zip

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.eclipse.org/swt/
COMMENT=	Standard Widget Toolkit for Java
LICENSE=	epl-v2.0

USE_TOOLS+=		gmake pkg-config unzip
USE_JAVA=		yes
USE_JAVA2=		21

USE_LANGUAGES=		c c++
USE_CC_FEATURES=	c17
USE_CXX_FEATURES=	c++11

# native library version suffix, see library/make_common.mak
SWT_VERSION=	4973r12

MAKE_ENV+=	SWT_VERSION=${SWT_VERSION}
MAKE_ENV+=	MAKE_CAIRO=make_cairo
MAKE_ENV+=	SWT_JAVA_HOME=${PKG_JAVA_HOME}
PLIST_SUBST+=	SWT_VERSION=${SWT_VERSION}

BUILDLINK_TRANSFORM+=	rm:-Werror

SUBST_CLASSES+=			fix-rpaths
SUBST_FILES.fix-rpaths=		library/make_netbsd.mak
SUBST_MESSAGE.fix-rpaths=	Fixing pkg-config rpath
SUBST_SED.fix-rpaths=		-e 's,--libs-only-L,--libs,g'
SUBST_STAGE.fix-rpaths=		pre-configure

INSTALLATION_DIRS=	lib/java

post-extract:
	${MKDIR} ${WRKSRC}
	cd ${WRKSRC} && ${UNZIP_CMD} -qo ${WRKDIR}/src.zip
	${CP} ${WRKSRC}/library/make_linux.mak ${WRKSRC}/library/make_netbsd.mak

do-build:
	cd ${WRKSRC}/library && ${SETENV} ${MAKE_ENV} ./build.sh -gtk3
	${RM} -rf ${WRKDIR}/swt-classes ${WRKDIR}/swt-jar
	${MKDIR} ${WRKDIR}/swt-classes
	cd ${WRKSRC} && ${FIND} org -name '*.java' > ${WRKDIR}/swt-sources.txt
	cd ${WRKSRC} && ${PKG_JAVA_HOME}/bin/javac -encoding UTF-8 -nowarn \
		-d ${WRKDIR}/swt-classes @${WRKDIR}/swt-sources.txt
	# javac does not copy resources: add the message bundles and the CSS
	# files; the locale bundles are named *._properties in the source
	# tree, the jar must use standard ResourceBundle naming
	${CP} ${WRKSRC}/org/eclipse/swt/internal/SWTMessages* \
		${WRKDIR}/swt-classes/org/eclipse/swt/internal/
	${CP} ${WRKSRC}/org/eclipse/swt/internal/gtk/*.css \
		${WRKDIR}/swt-classes/org/eclipse/swt/internal/gtk/
	cd ${WRKDIR}/swt-classes/org/eclipse/swt/internal && \
		for f in *._properties; do \
			[ -f "$$f" ] || continue; \
			${MV} $$f $${f%._properties}.properties; \
		done
	${MKDIR} ${WRKDIR}/swt-jar
	${CP} -R ${WRKDIR}/swt-classes/org ${WRKDIR}/swt-jar/
	${CP} ${WRKSRC}/version.txt ${WRKDIR}/swt-jar/
	${CP} -R ${WRKSRC}/about.html ${WRKSRC}/about_files ${WRKDIR}/swt-jar/
	${CP} ${WRKSRC}/library/libswt-*.so ${WRKDIR}/swt-jar/
	# the static initializer of C calls exitIfNotLoadable(), which
	# requires SWT-OS/SWT-Arch in the manifest to match os()/arch()
	# of the running system
	printf 'Manifest-Version: 1.0\nSWT-WS: gtk\nSWT-OS: NetBSD\nSWT-Arch: x86_64\n\n' \
		> ${WRKDIR}/swt-manifest.mf
	cd ${WRKDIR}/swt-jar && ${PKG_JAVA_HOME}/bin/jar --create \
		--file ${WRKDIR}/swt.jar \
		--manifest=${WRKDIR}/swt-manifest.mf -C . .

do-install:
	${INSTALL_LIB} ${WRKSRC}/library/libswt-*.so ${DESTDIR}${PREFIX}/lib
	${INSTALL_DATA} ${WRKDIR}/swt.jar ${DESTDIR}${PREFIX}/lib/java

.include "../../graphics/cairo/buildlink3.mk"
.include "../../graphics/gdk-pixbuf2/buildlink3.mk"
.include "../../graphics/glu/buildlink3.mk"
.include "../../x11/gtk3/buildlink3.mk"
.include "../../x11/libXtst/buildlink3.mk"
.include "../../mk/java-vm.mk"
.include "../../mk/bsd.pkg.mk"
