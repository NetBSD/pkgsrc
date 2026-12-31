# $NetBSD: Makefile,v 1.12 2026/12/31 23:25:00 kim Exp $

DISTNAME=	ocrad-0.29
CATEGORIES=	graphics
MASTER_SITES=	${MASTER_SITE_GNU:=ocrad/}
EXTRACT_SUFX=	.tar.lz

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.gnu.org/software/ocrad/ocrad.html
COMMENT=	GNU OCR (Optical Character Recognition) program
LICENSE=	gnu-gpl-v2

USE_LANGUAGES=		c++
USE_PKGLOCALEDIR=	yes
HAS_CONFIGURE=		yes
CONFIGURE_ARGS+=	--prefix=${PREFIX}
CONFIGURE_ARGS+=	--infodir=${PREFIX}/${PKGINFODIR}
CONFIGURE_ARGS+=	--mandir=${PREFIX}/${PKGMANDIR}
CONFIGURE_ARGS+=	CXX=${CXX:Q}
CONFIGURE_ARGS+=	CPPFLAGS=${CPPFLAGS:Q}
CONFIGURE_ARGS+=	CXXFLAGS=${CXXFLAGS:Q}
CONFIGURE_ARGS+=	LDFLAGS=${LDFLAGS:Q}
INFO_FILES=		yes

TEST_TARGET=		check

.include "../../graphics/png/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
