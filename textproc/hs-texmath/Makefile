# $NetBSD: Makefile,v 1.44 2026/12/31 07:40:34 pho Exp $

DISTNAME=	texmath-0.13.5
CATEGORIES=	textproc

MAINTAINER=	szptvlfn@NetBSD.org
COMMENT=	Conversion between formats used to represent mathematics
LICENSE=	gnu-gpl-v2

.include "options.mk"

CONFIGURE_ARGS+=	-fexecutable

HASKELL_UNRESTRICT_DEPENDENCIES+=	fast-xml

# This package installs a man page to a very strange place. Relocate it.
INSTALLATION_DIRS+=	${PKGMANDIR}/man1
post-install:
	${MV} ${DESTDIR}${PREFIX}/share/doc/*/${DISTNAME}/html/man/man1/texmath.1 \
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1/
	${RMDIR} -p ${DESTDIR}${PREFIX}/share/doc/*/${DISTNAME}/html/man/man1 2>/dev/null || ${TRUE}

# lib:texmath
.include "../../devel/hs-syb/buildlink3.mk"
.include "../../textproc/hs-xml/buildlink3.mk"
.include "../../textproc/hs-fast-xml/buildlink3.mk"
.include "../../textproc/hs-pandoc-types/buildlink3.mk"
.include "../../textproc/hs-typst-symbols/buildlink3.mk"
.include "../../devel/hs-split/buildlink3.mk"

# exe:texmath
.include "../../textproc/hs-xml/buildlink3.mk"
.include "../../textproc/hs-fast-xml/buildlink3.mk"
.include "../../textproc/hs-pandoc-types/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../devel/hs-pretty-show/buildlink3.mk"
.include "../../net/hs-network-uri/buildlink3.mk"

.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
