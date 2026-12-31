# $NetBSD: Makefile,v 1.24 2026/12/31 01:35:54 pho Exp $

DISTNAME=	citeproc-0.14.3
CATEGORIES=	textproc

MAINTAINER=	pkgsrc-users@NetBSD.org
COMMENT=	Generates citations and bibliography from CSL styles
LICENSE=	2-clause-bsd

CONFIGURE_ARGS+=	-f +executable

HASKELL_UNRESTRICT_DEPENDENCIES+=	fast-xml

# The package installs a man page to a very strange location. Relocate it.
INSTALLATION_DIRS+=	${PKGMANDIR}/man1
post-install:
	${MV} ${DESTDIR}${PREFIX}/share/doc/*/${DISTNAME}/html/man/citeproc.1 \
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1
	${RM} ${DESTDIR}${PREFIX}/share/doc/*/${DISTNAME}/html/man/citeproc.1.md
	${RMDIR} ${DESTDIR}${PREFIX}/share/doc/*/${DISTNAME}/html/man

# lib:citeproc
.include "../../devel/hs-safe/buildlink3.mk"
.include "../../textproc/hs-case-insensitive/buildlink3.mk"
.include "../../devel/hs-vector/buildlink3.mk"
.include "../../math/hs-scientific/buildlink3.mk"
.include "../../devel/hs-uniplate/buildlink3.mk"
.include "../../textproc/hs-fast-xml/buildlink3.mk"
.include "../../textproc/hs-attoparsec/buildlink3.mk"
.include "../../converters/hs-aeson/buildlink3.mk"
.include "../../devel/hs-file-embed/buildlink3.mk"
.include "../../textproc/hs-pandoc-types/buildlink3.mk"
.include "../../textproc/hs-unicode-collation/buildlink3.mk"

# exe:citeproc
.include "../../converters/hs-aeson-pretty/buildlink3.mk"

.include "../../mk/haskell.mk"
.include "../../mk/bsd.pkg.mk"
