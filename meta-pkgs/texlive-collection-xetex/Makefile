# $NetBSD: Makefile,v 1.23 2026/12/17 04:29:23 markd Exp $

DISTNAME=	collection-xetex
PKGNAME=	texlive-${DISTNAME}-2026pre2
CATEGORIES=	meta-pkgs
MASTER_SITES=	# empty
TEXLIVE_REV=	80450

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.tug.org/texlive/
COMMENT=	XeTeX and packages

DEPENDS+=	texlive-collection-basic-[0-9]*:../../meta-pkgs/texlive-collection-basic

DEPENDS+=	tex-arabxetex-[0-9]*:../../print/tex-arabxetex
# depend bidi-atbegshi
# depend bidicontour
# depend bidipagegrid
# depend bidipresentation
# depend bidishadowtext
# depend businesscard-qrcode
# depend cqubeamer
DEPENDS+=	tex-ctex-[0-9]*:../../print/tex-ctex
# ctex-faq is documentation only
# depend fixlatvian
# depend font-change-xetex
# depend fontbook
# depend fontwrap
# depend impe-framework
# depend interchar
# depend na-position
# depend philokalia
DEPENDS+=	tex-polyglossia-[0-9]*:../../print/tex-polyglossia
# depend ptext
# depend shtthesis
# depend simple-resume-cv
# depend simple-thesis-dissertation
# depend tetragonos
# depend ucharclasses
# depend unicode-bidi
# depend unimath-plain-xetex
# depend unisugar
# depend xebaposter
# depend xechangebar
DEPENDS+=	tex-xecjk-[0-9]*:../../print/tex-xecjk
# depend xecolor
# depend xecyr
# depend xeindex
# depend xelatex-dev
# depend xesearch
# depend xespotcolor
DEPENDS+=	tex-xetex-[0-9]*:../../print/tex-xetex
# depend xetex-devanagari
# depend xetex-itrans
# depend xetex-pstricks
# depend xetex-tibetan
DEPENDS+=	tex-xetexconfig-[0-9]*:../../print/tex-xetexconfig
# depend xetexfontinfo
# depend xetexko
# xetexref is documentation only
# depend xevlna
# depend zbmath-review-template

META_PACKAGE=	yes

.include "../../mk/bsd.pkg.mk"
