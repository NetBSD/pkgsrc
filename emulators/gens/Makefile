# $NetBSD: Makefile,v 1.71 2026/12/17 17:09:23 adam Exp $

DISTNAME=		gens-rc3
PKGNAME=		gens-2.12rc3
PKGREVISION=		60
CATEGORIES=		emulators
MASTER_SITES=		${MASTER_SITE_SOURCEFORGE:=gens/}

MAINTAINER=		pkgsrc-users@NetBSD.org
HOMEPAGE=		http://www.gens.me/index.shtml
COMMENT=		Sega Genesis emulator with Sega CD support

TOOL_DEPENDS+=		nasm-[0-9]*:../../devel/nasm

# contains i386 assembler sources
ONLY_FOR_PLATFORM=	*-*-i386

WRKSRC=			${WRKDIR}/GensForLinux
GNU_CONFIGURE=		yes
USE_TOOLS+=		gmake pkg-config

INSTALLATION_DIRS+=	share/doc/gens

.include "../../devel/SDL/buildlink3.mk"
.include "../../x11/gtk2/buildlink3.mk"

post-install:
	${INSTALL_DATA} ${WRKSRC}/gens.txt ${DESTDIR}${PREFIX}/share/doc/gens

.include "../../mk/bsd.pkg.mk"
