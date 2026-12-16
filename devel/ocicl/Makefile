# $NetBSD: Makefile,v 1.3 2026/12/16 20:48:20 ktnb Exp $

DISTNAME=	ocicl-2.21.0
CATEGORIES=	devel
MASTER_SITES=	${MASTER_SITE_GITHUB:=ocicl/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	ktnb@NetBSD.org
HOMEPAGE=	https://github.com/ocicl/ocicl/
COMMENT=	Modern ASDF system distribution and management tool for Common Lisp
LICENSE=	mit

WRKSRC=	${WRKDIR}/${DISTNAME}

NOT_FOR_PLATFORM+=	*-*-i386

DEPENDS+=	sbcl-[0-9]*:../../lang/sbcl

USE_TOOLS+=		pax
# if it fails to build and you have many jobs, it seems to get stuck
# making if running in a bulk build or update using something like
# pkgtools/pkg_rolling-replace.
MAKE_JOBS_SAFE=		NO
MKPIE_SUPPORTED=	no
CHECK_RELRO_SKIP+=	bin/ocicl
INSTALL_UNSTRIPPED=	yes

INSTALLATION_DIRS+=	bin share/ocicl

SUBST_CLASSES+=			templateshare
SUBST_SED.templateshare+=	-e "s,%PKGSRC_SHARE%,${PREFIX}/share/ocicl/templates,g"
SUBST_FILES.templateshare+=	src/ocicl.lisp
SUBST_STAGE.templateshare=	pre-build
SUBST_MESSAGE.templateshare=	Add the pkgsrc ocicl share directory to the templates list

# Warning shouldn't fail the build
# https://bugs.launchpad.net/sbcl/+bug/2090967
pre-build:
	${ECHO} '(declaim (sb-ext:muffle-conditions cl:warning))' \
		> ${WRKDIR}/.home/.sbclrc

# NOTE: setting XDG_*_HOME here does not effect the program's usage
# of XDG_*_HOME at runtime.
# setting OCICL_PREFIX prevents setup from installing into the real
# PREFIX at build time. It doesn't effect anything at runtime.
do-build:
	cd ${WRKSRC} && OCICL_PREFIX=${DESTDIR}/${PREFIX} \
		XDG_CACHE_HOME=${WRKDIR} XDG_DATA_HOME=${WRKDIR} \
		${PREFIX}/bin/sbcl --non-interactive --load setup.lisp

# The setup.lisp will build and install. There is no easy way to
# run the build and then the install because the lisp images has the
# state for everything, which is lost when the setup quits.
# Easiest solution is to just install to a directory in WRKDIR and
# then copy everything to DESTDIR.
do-install:
	${INSTALL_PROGRAM} ${WRKSRC}/ocicl ${DESTDIR}${PREFIX}/bin/
	cd ${WRKDIR}/ocicl && ${PAX} -rw . ${DESTDIR}${PREFIX}/share/ocicl

.include "../../mk/bsd.pkg.mk"
