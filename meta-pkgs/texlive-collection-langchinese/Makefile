# $NetBSD: Makefile,v 1.30 2027/01/01 10:26:40 markd Exp $

DISTNAME=	collection-langchinese
PKGNAME=	texlive-${DISTNAME}-2026pre4
CATEGORIES=	meta-pkgs
MASTER_SITES=	# empty
TEXLIVE_REV=	81632

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.tug.org/texlive/
COMMENT=	Chinese TeX packages

DEPENDS+=	texlive-collection-langcjk-[0-9]*:../../meta-pkgs/texlive-collection-langcjk

DEPENDS+=	tex-arphic-[0-9]*:../../fonts/tex-arphic
DEPENDS+=	tex-arphic-ttf-[0-9]*:../../fonts/tex-arphic-ttf
# asymptote-by-example-zh-cn is documentation only
# asymptote-faq-zh-cn is documentation only
# asymptote-manual-zh-cn is documentation only
DEPENDS+=	tex-cmsd-[0-9]*:../../fonts/tex-cmsd
# depend exam-zh
DEPENDS+=	tex-fandol-braille-[0-9]*:../../fonts/tex-fandol-braille
# depend fduthesis
# depend gbt9704
# depend hanzibox
DEPENDS+=	tex-hyphen-chinese-[0-9]*:../../print/tex-hyphen-chinese
# install-latex-guide-zh-cn is documentation only
# impatient-cn is documentation only
# latex-notes-zh-cn is documentation only
# lshort-chinese is documentation only
# depend luatex-cn
# depend lxgw-fonts
# depend nanicolle
# depend njurepo
# depend openglyph
# depend pgfornament-han
# depend qyxf-book
DEPENDS+=	tex-sjtutex-[0-9]*:../../print/tex-sjtutex
# depend suanpan-l3
# texlive-zh-cn is documentation only
# texproposal is documentation only
# tlmgr-intro-zh-cn is documentation only
# depend upzhkinsoku
# depend xjyutping
DEPENDS+=	tex-xpinyin-[0-9]*:../../print/tex-xpinyin
# depend xtuthesis
DEPENDS+=	tex-yinshui-[0-9]*:../../fonts/tex-yinshui
# depend zhlineskip
# depend zhlipsum
DEPENDS+=	tex-zhmetrics-[0-9]*:../../fonts/tex-zhmetrics
DEPENDS+=	tex-zhmetrics-uptex-[0-9]*:../../fonts/tex-zhmetrics-uptex
DEPENDS+=	tex-zhnumber-[0-9]*:../../math/tex-zhnumber
# depend zhspacing

META_PACKAGE=	yes

.include "../../mk/bsd.pkg.mk"
