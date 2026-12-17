# $NetBSD: Makefile,v 1.35 2026/12/17 17:12:49 adam Exp $

DISTNAME=	qt5-styleplugins-5.0.0.20170112
PKGREVISION=	31
CATEGORIES=	x11
MASTER_SITES=	${MASTER_SITE_GITHUB:=qt/}
GITHUB_PROJECT=	qtstyleplugins
GITHUB_TAG=	335dbece103e2cbf6c7cf819ab6672c2956b17b3

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/qt/qtstyleplugins
COMMENT=	Qt 5 extra widget styles
LICENSE=	gnu-lgpl-v2.1

USE_LANGUAGES=		c c++11
USE_TOOLS+=		pkg-config

INSTALL_MAKE_FLAGS+=	INSTALL_ROOT=${DESTDIR}

do-configure:
	cd ${WRKSRC} && \
        ${SETENV} ${CONFIGURE_ENV} \
        ${QTDIR}/bin/qmake -o Makefile PREFIX=${PREFIX}

.include "../../x11/qt5-qtbase/buildlink3.mk"
.include "../../x11/gtk2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
