# $NetBSD: Makefile,v 1.36 2026/12/29 23:01:11 markd Exp $

DISTNAME=	collection-luatex
PKGNAME=	texlive-${DISTNAME}-2026pre3
CATEGORIES=	meta-pkgs
MASTER_SITES=	# empty
TEXLIVE_REV=	81597

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.tug.org/texlive/
COMMENT=	LuaTeX packages

DEPENDS+=	texlive-collection-basic-[0-9]*:../../meta-pkgs/texlive-collection-basic

# depend addliga
# depend addtoluatexpath
# depend animategif
# depend auto-pst-pdf-lua
# depend barracuda
# depend bezierplot
# depend blopentype
# depend char2path
# depend checkcites
# depend chickenize
# depend chinese-jfm
# depend cloze
# depend combofont
# depend countwords
# depend cstypo
DEPENDS+=	tex-ctablestack-[0-9]*:../../print/tex-ctablestack
# depend deckblatt
# depend dichromacy
# depend docref
# depend ekdosis
# depend emoji
# depend emojicite
# depend emojinames
# depend enigma
# depend fancymag
# depend farbe
# depend gitinfo-lua
# depend ideavault
# depend innerscript
# depend interpreter
# depend kanaparser
# depend kkluaverb
# depend kkran
# depend kksymbols
# depend ligtype
# depend linebreaker
# depend lltgetpos
# depend longmath
# depend lparse
# depend lt3luabridge
# depend lua-calendrica
# depend lua-font-config
# depend lua-list-hyphen
# depend lua-otf-translit
DEPENDS+=	tex-lt3luabridge-[0-9]*:../../devel/tex-lt3luabridge
# depend lua-placeholders
DEPENDS+=	tex-lua-tinyyaml-[0-9]*:../../devel/tex-lua-tinyyaml
# depend lua-typo
# depend lua-uca
DEPENDS+=	tex-lua-ul-[0-9]*:../../print/tex-lua-ul
# depend lua-visual-debug
# depend lua-widow-control
# depend luaaddplot
# depend luaalignstate
# depend luabreakurl
# depend luacas
# depend luacensor
DEPENDS+=	tex-luacode-[0-9]*:../../print/tex-luacode
DEPENDS+=	tex-luacolor-[0-9]*:../../print/tex-luacolor
# depend luacomplex
# depend luagcd
# depend luahttp
# depend luahyperbolic
# depend luahyphenrules
# depend luaimageembed
# depend luaindex
# depend luainputenc
# depend luakeys
# depend luakeyval
DEPENDS+=	tex-lualatex-math-[0-9]*:../../math/tex-lualatex-math
# depend lualatex-truncate
DEPENDS+=	tex-lualibs-[0-9]*:../../devel/tex-lualibs
# depend lualinalg
# depend lualineno
# depend luamathaccents
# depend luamathalign
# depend luamaths
DEPENDS+=	tex-luamml-[0-9]*:../../print/tex-luamml
# depend luamodulartables
# depend luamplib
# depend luanumbers
# depend luaoptions
DEPENDS+=	tex-luaotfload-[0-9]*:../../fonts/tex-luaotfload
# depend luapackageloader
# depend luaplot
# depend luaprogtable
# depend luaquotes
# depend luaset
# depend luastats
# depend luatagging
# depend luatbls
# depend luatex-type-definitions
# depend luarandom
DEPENDS+=	tex-luatex85-[0-9]*:../../print/tex-luatex85
DEPENDS+=	tex-luatexbase-[0-9]*:../../devel/tex-luatexbase
# depend luatexko
# depend luatextra
# depend luatikz
# depend luatruthtable
# depend luatufte
# depend luavlna
DEPENDS+=	tex-luaxml-[0-9]*:../../print/tex-luaxml
# depend lutabulartools
# depend marginalia
# depend minim
# depend minim-math
# depend minim-mp
# depend minim-pdf
# depend minim-xmp
# depend monoref
# depend newpax
# depend nodetree
# depend odsfile
# depend optex
# depend parstat
# depend pdfarticle
# depend pdfextra
# depend pdfua-letter
# depend penlight
# depend penlightplus
# depend piton
# depend placeat
# depend plantuml
# depend pyluatex
# depend scholatex
# depend scikgtex
DEPENDS+=	tex-seatingchart-[0-9]*:../../graphics/tex-seatingchart
# depend selnolig
# depend semesterplannerlua
# depend showhyphenation
# depend showkerning
# depend spacekern
# depend spelling
# depend stricttex
# depend sympycalc
# depend tango
# depend texfindpkg
# depend truthtable
# depend tsvtemplate
# depend typewriter
# depend unibidi-lua
# depend uninormalize
# depend yamlvars

META_PACKAGE=	yes

.include "../../mk/bsd.pkg.mk"
