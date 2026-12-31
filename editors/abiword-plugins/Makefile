# $NetBSD: Makefile,v 1.187 2026/12/31 00:18:19 nia Exp $

PKGREVISION=	12
.include	"../../editors/abiword/Makefile.common"

PKGNAME=	abiword-plugins-${ABIVERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://gitlab.gnome.org/World/AbiWord
COMMENT=	Meta-package containing all AbiWord plugins
LICENSE=	gnu-gpl-v2

META_PACKAGE=	yes

DEPENDS+=	abiword-plugin-applix-[0-9]*:../../editors/abiword-plugin-applix
DEPENDS+=	abiword-plugin-clarisworks-[0-9]*:../../editors/abiword-plugin-clarisworks
DEPENDS+=	abiword-plugin-docbook-[0-9]*:../../editors/abiword-plugin-docbook
DEPENDS+=	abiword-plugin-epub-[0-9]*:../../editors/abiword-plugin-epub
DEPENDS+=	abiword-plugin-gimp-[0-9]*:../../editors/abiword-plugin-gimp
DEPENDS+=	abiword-plugin-hancom-[0-9]*:../../editors/abiword-plugin-hancom
DEPENDS+=	abiword-plugin-iscii-[0-9]*:../../editors/abiword-plugin-iscii
DEPENDS+=	abiword-plugin-kword-[0-9]*:../../editors/abiword-plugin-kword
DEPENDS+=	abiword-plugin-latex-[0-9]*:../../editors/abiword-plugin-latex
DEPENDS+=	abiword-plugin-mswrite-[0-9]*:../../editors/abiword-plugin-mswrite
DEPENDS+=	abiword-plugin-opendocument-[0-9]*:../../editors/abiword-plugin-opendocument
DEPENDS+=	abiword-plugin-openwriter-[0-9]*:../../editors/abiword-plugin-openwriter
DEPENDS+=	abiword-plugin-openxml-[0-9]*:../../editors/abiword-plugin-openxml
DEPENDS+=	abiword-plugin-psion-[0-9]*:../../editors/abiword-plugin-psion
DEPENDS+=	abiword-plugin-sdw-[0-9]*:../../editors/abiword-plugin-sdw
DEPENDS+=	abiword-plugin-t602-[0-9]*:../../editors/abiword-plugin-t602
DEPENDS+=	abiword-plugin-wordperfect-[0-9]*:../../editors/abiword-plugin-wordperfect

.include "../../mk/bsd.pkg.mk"
