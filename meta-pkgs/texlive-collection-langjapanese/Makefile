# $NetBSD: Makefile,v 1.28 2026/12/17 03:34:55 markd Exp $

DISTNAME=	collection-langjapanese
PKGNAME=	texlive-${DISTNAME}-2026pre1
CATEGORIES=	meta-pkgs
MASTER_SITES=	# empty
TEXLIVE_REV=	81115

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.tug.org/texlive/
COMMENT=	Japanese TeX packages

DEPENDS+=	texlive-collection-langcjk-[0-9]*:../../meta-pkgs/texlive-collection-langcjk

DEPENDS+=	tex-ascmac-[0-9]*:../../fonts/tex-ascmac
DEPENDS+=	tex-asternote-[0-9]*:../../print/tex-asternote
DEPENDS+=	tex-babel-japanese-[0-9]*:../../print/tex-babel-japanese
DEPENDS+=	tex-bxbase-[0-9]*:../../print/tex-bxbase
DEPENDS+=	tex-bxcjkjatype-[0-9]*:../../print/tex-bxcjkjatype
# depend bxcoloremoji
DEPENDS+=	tex-bxghost-[0-9]*:../../print/tex-bxghost
DEPENDS+=	tex-bxjaholiday-[0-9]*:../../time/tex-bxjaholiday
DEPENDS+=	tex-bxjalipsum-[0-9]*:../../print/tex-bxjalipsum
DEPENDS+=	tex-bxjaprnind-[0-9]*:../../print/tex-bxjaprnind
DEPENDS+=	tex-bxjatoucs-[0-9]*:../../fonts/tex-bxjatoucs
DEPENDS+=	tex-bxjscls-[0-9]*:../../print/tex-bxjscls
DEPENDS+=	tex-bxorigcapt-[0-9]*:../../print/tex-bxorigcapt
DEPENDS+=	tex-bxwareki-[0-9]*:../../time/tex-bxwareki
# depend chuushaku
DEPENDS+=	tex-convbkmk-[0-9]*:../../print/tex-convbkmk
# depend convert-jpfonts
DEPENDS+=	tex-endnotesj-[0-9]*:../../print/tex-endnotesj
DEPENDS+=	tex-gckanbun-[0-9]*:../../print/tex-gckanbun
DEPENDS+=	tex-gentombow-[0-9]*:../../print/tex-gentombow
# depend gyoudori
DEPENDS+=	tex-haranoaji-[0-9]*:../../fonts/tex-haranoaji
DEPENDS+=	tex-haranoaji-extra-[0-9]*:../../fonts/tex-haranoaji-extra
DEPENDS+=	tex-ieejtran-[0-9]*:../../print/tex-ieejtran
DEPENDS+=	tex-ifptex-[0-9]*:../../print/tex-ifptex
DEPENDS+=	tex-ifxptex-[0-9]*:../../print/tex-ifxptex
DEPENDS+=	tex-ipaex-[0-9]*:../../fonts/tex-ipaex
DEPENDS+=	tex-japanese-mathformulas-[0-9]*:../../math/tex-japanese-mathformulas
DEPENDS+=	tex-japanese-otf-[0-9]*:../../fonts/tex-japanese-otf
DEPENDS+=	tex-jieeetran-[0-9]*:../../print/tex-jieeetran
DEPENDS+=	tex-jlreq-[0-9]*:../../print/tex-jlreq
DEPENDS+=	tex-jlreq-deluxe-[0-9]*:../../fonts/tex-jlreq-deluxe
DEPENDS+=	tex-jpneduenumerate-[0-9]*:../../math/tex-jpneduenumerate
DEPENDS+=	tex-jpnedumathsymbols-[0-9]*:../../math/tex-jpnedumathsymbols
DEPENDS+=	tex-jsclasses-[0-9]*:../../print/tex-jsclasses
DEPENDS+=	tex-kanbun-[0-9]*:../../print/tex-kanbun
# depend kanruby
# lshort-japanese is documentation only
DEPENDS+=	tex-luatexja-[0-9]*:../../print/tex-luatexja
# depend luwa-ul
# mendex-doc is documentation only
DEPENDS+=	tex-morisawa-[0-9]*:../../fonts/tex-morisawa
# depend outoruby
DEPENDS+=	tex-pbibtex-base-[0-9]*:../../print/tex-pbibtex-base
# pbibtex-manual is documentation only
DEPENDS+=	tex-platex-[0-9]*:../../print/tex-platex
DEPENDS+=	tex-platex-tools-[0-9]*:../../print/tex-platex-tools
# platexcheat is documentation only
DEPENDS+=	tex-plautopatch-[0-9]*:../../print/tex-plautopatch
DEPENDS+=	tex-ptex-[0-9]*:../../print/tex-ptex
DEPENDS+=	tex-ptex-base-[0-9]*:../../print/tex-ptex-base
DEPENDS+=	tex-ptex-fontmaps-[0-9]*:../../fonts/tex-ptex-fontmaps
DEPENDS+=	tex-ptex-fonts-[0-9]*:../../fonts/tex-ptex-fonts
# ptex-manual is documentation only
DEPENDS+=	tex-ptex2pdf-[0-9]*:../../print/tex-ptex2pdf
DEPENDS+=	tex-pxbase-[0-9]*:../../print/tex-pxbase
DEPENDS+=	tex-pxchfon-[0-9]*:../../fonts/tex-pxchfon
DEPENDS+=	tex-pxcjkcat-[0-9]*:../../print/tex-pxcjkcat
DEPENDS+=	tex-pxjahyper-[0-9]*:../../print/tex-pxjahyper
DEPENDS+=	tex-pxjodel-[0-9]*:../../fonts/tex-pxjodel
# depend pxpgftate
DEPENDS+=	tex-pxrubrica-[0-9]*:../../print/tex-pxrubrica
DEPENDS+=	tex-pxufont-[0-9]*:../../fonts/tex-pxufont
# depend showhanmengrid
# texlive-ja is documentation only
DEPENDS+=	tex-uplatex-[0-9]*:../../print/tex-uplatex
DEPENDS+=	tex-uptex-[0-9]*:../../print/tex-uptex
DEPENDS+=	tex-uptex-base-[0-9]*:../../print/tex-uptex-base
DEPENDS+=	tex-uptex-fonts-[0-9]*:../../fonts/tex-uptex-fonts
DEPENDS+=	tex-wadalab-[0-9]*:../../fonts/tex-wadalab
DEPENDS+=	tex-zxjafbfont-[0-9]*:../../print/tex-zxjafbfont
DEPENDS+=	tex-zxjatype-[0-9]*:../../print/tex-zxjatype

META_PACKAGE=	yes

.include "../../mk/bsd.pkg.mk"
