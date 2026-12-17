# $NetBSD: Makefile,v 1.52 2026/12/17 17:11:34 adam Exp $

DISTNAME=	psutils-3.3.18
# renamed from pspdfutils to psutils in 3.3.7
# TODO: follow suit
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/ps/pspdf/}
PKGREVISION=	1
CATEGORIES=	print python
MASTER_SITES=	${MASTER_SITE_PYPI:=p/psutils/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/rrthomas/psutils
COMMENT=	Manipulate PDF and PostScript documents
LICENSE=	gnu-gpl-v3

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
TOOL_DEPENDS+=	${PYPKGPREFIX}-argparse-manpage>=0:../../devel/py-argparse-manpage
DEPENDS+=	${PYPKGPREFIX}-puremagic>=1.26:../../sysutils/py-puremagic
DEPENDS+=	${PYPKGPREFIX}-pdf>=4.3.0:../../textproc/py-pdf
TEST_DEPENDS+=	${PYPKGPREFIX}-test-datafiles>=0:../../devel/py-test-datafiles
TEST_DEPENDS+=	${PYPKGPREFIX}-testpath>=0:../../devel/py-testpath
TEST_DEPENDS+=	${PYPKGPREFIX}-wand>=0:../../graphics/py-wand

CONFLICTS+=	psutils<3

INSTALLATION_DIRS+=	${PKGMANDIR}

PYTHON_VERSIONS_INCOMPATIBLE=	311

PYTHON_SELF_CONFLICT=		yes

# as of 3.3.18
# 171 passed

.include "../../mk/bsd.prefs.mk"

post-install:
.if ${PKGMANDIR} != "share/man"
	cd ${DESTDIR}${PREFIX}/share/man && ${MV} * ${DESTDIR}${PREFIX}/${PKGMANDIR}
.endif

.include "../../print/libpaper/buildlink3.mk"
.include "../../graphics/ImageMagick/buildlink3.mk"
.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
