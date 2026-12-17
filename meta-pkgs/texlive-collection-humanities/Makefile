# $NetBSD: Makefile,v 1.18 2026/12/17 03:03:06 markd Exp $

DISTNAME=	collection-humanities
PKGNAME=	texlive-${DISTNAME}-2026pre1
CATEGORIES=	meta-pkgs
MASTER_SITES=	# empty
TEXLIVE_REV=	81219

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.tug.org/texlive/
COMMENT=	Graphics, pictures, diagrams TeX packages

DEPENDS+=	texlive-collection-latex-[0-9]*:../../meta-pkgs/texlive-collection-latex


# depend adtrees
# depend bibleref
# depend bibleref-lds
# depend bibleref-mouth
# depend bibleref-parse
# depend covington
# depend diadia
# depend dramatist
# depend dvgloss
# depend ecltree
# depend edfnotes
DEPENDS+=	tex-edmac-[0-9]*:../../print/tex-edmac
# depend eledform
# depend eledmac
# depend expex
# depend expex-glossonly
# depend gb4e
# depend gb4e-next
# depend gmverse
# depend interlinear
# depend jura
# depend juraabbrev
# depend juramisc
# depend jurarsp
# depend langnames
# depend ledmac
# depend lexikon
# depend lexref
# depend ling-macros
# depend linguex
# depend linguexx
# depend linguistix
# depend liturg
# depend liturgy-cw
# depend metrix
# depend nnext
# depend opbible
# depend parallel
# depend parrun
# depend phonrule
# depend plari
# depend play
# depend poemscol
# depend poetry
# depend poetrytex
# depend qobitree
DEPENDS+=	tex-qtree-[0-9]*:../../print/tex-qtree
# depend reledmac
# depend rrgtrees
# depend rtklage
# depend screenplay
# depend screenplay-pkg
# depend sharedline
# depend sides
# depend stage
# depend textglos
# depend thalie
# depend theatre
# depend tree-dvips
DEPENDS+=	tex-verse-[0-9]*:../../print/tex-verse
# depend vowelchart
# depend xyling

META_PACKAGE=	yes

.include "../../mk/bsd.pkg.mk"
