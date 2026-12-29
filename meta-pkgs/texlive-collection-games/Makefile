# $NetBSD: Makefile,v 1.27 2026/12/29 05:35:07 markd Exp $

DISTNAME=	collection-games
PKGNAME=	texlive-${DISTNAME}-2026pre1
CATEGORIES=	meta-pkgs
MASTER_SITES=	# empty
TEXLIVE_REV=	81641

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.tug.org/texlive/
COMMENT=	Games typesetting TeX packages

DEPENDS+=	texlive-collection-latex-[0-9]*:../../meta-pkgs/texlive-collection-latex

DEPENDS+=	tex-bartel-chess-fonts-[0-9]*:../../fonts/tex-bartel-chess-fonts
# depend cardgame
# depend carom-billiards
DEPENDS+=	tex-chess-[0-9]*:../../print/tex-chess
DEPENDS+=	tex-chess-problem-diagrams-[0-9]*:../../print/tex-chess-problem-diagrams
DEPENDS+=	tex-chessboard-[0-9]*:../../print/tex-chessboard
DEPENDS+=	tex-chessfss-[0-9]*:../../print/tex-chessfss
# depend chinesechess
# depend combgames-tikz
# depend crossword
# depend crosswrd
# depend cubedraw
# depend customdice
# depend egameps
# depend eigo
# depend game-icons
# depend gamebook
# depend gamebooklib
DEPENDS+=	tex-go-[0-9]*:../../print/tex-go
# depend hanoi
# depend havannah
# depend hexboard
# depend hexgame
# depend hmtrump
# depend horoscop
# depend integramme
# depend jeuxcartes
# depend jigsaw
# depend labyrinth
# depend logicpuzzle
# depend magicthegathering
# depend mahjong
# depend mahjonggame
# depend mahjongkit
# depend mathador
# depend maze
# depend multi-sudoku
# depend musikui
# depend nimsticks
# depend onedown
# depend othello
# depend othelloboard
# depend pas-crosswords
# depend pgf-go
# depend playcards
DEPENDS+=	tex-psgo-[0-9]*:../../graphics/tex-psgo
# depend quizztex
# depend realtranspose
# depend reverxii
# depend rouequestions
# depend rpgicons
# depend rubik
DEPENDS+=	tex-schwalbe-chess-[0-9]*:../../print/tex-schwalbe-chess
# depend scrabble
# depend sgame
DEPENDS+=	tex-skak-[0-9]*:../../print/tex-skak
DEPENDS+=	tex-skaknew-[0-9]*:../../print/tex-skaknew
# depend soup
# depend sudoku
# depend sudokubundle
# depend tangramtikz
# depend thematicpuzzle
# depend tictactoe
# depend tikz-catan
# depend tikz-triminos
# depend trivialpursuit
# depend twoxtwogame
# depend wargame
# depend weiqi
# depend wordle
# depend xq
DEPENDS+=	tex-xskak-[0-9]*:../../print/tex-xskak

META_PACKAGE=	yes

.include "../../mk/bsd.pkg.mk"
