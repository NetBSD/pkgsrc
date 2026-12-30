# $NetBSD: Makefile,v 1.1 2026/12/30 08:44:06 cp Exp $

DISTNAME=	asbru-cm-6.4.1
CATEGORIES=	net x11
MASTER_SITES=	${MASTER_SITE_GITHUB:=asbru-cm/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	cp@NetBSD.org
HOMEPAGE=	https://asbru-cm.net/
COMMENT=	User interface for organizing remote terminal sessions
LICENSE=	gnu-gpl-v3

# Core GUI & VTE dependencies
DEPENDS+=	p5-gtk3-[0-9]*:../../x11/p5-gtk3
DEPENDS+=	p5-Gtk3-SimpleList-[0-9]*:../../x11/p5-Gtk3-SimpleList
DEPENDS+=	p5-Glib-Object-Introspection-[0-9]*:../../devel/p5-Glib-Object-Introspection
DEPENDS+=	vte3-[0-9]*:../../x11/vte3
DEPENDS+=	libwnck3-[0-9]*:../../devel/libwnck3
DEPENDS+=	libcanberra-[0-9]*:../../audio/libcanberra
# Crypto, Parsing & Terminal Automation
DEPENDS+=	p5-Crypt-CBC-[0-9]*:../../security/p5-Crypt-CBC
DEPENDS+=	p5-Crypt-Blowfish-[0-9]*:../../security/p5-Crypt-Blowfish
DEPENDS+=	p5-Crypt-Rijndael-[0-9]*:../../security/p5-Crypt-Rijndael
DEPENDS+=	p5-Crypt-URandom-[0-9]*:../../security/p5-Crypt-URandom
DEPENDS+=	p5-Expect-[0-9]*:../../devel/p5-Expect
DEPENDS+=	p5-IO-tty-[0-9]*:../../devel/p5-IO-Tty
DEPENDS+=	p5-IO-Stty-[0-9]*:../../devel/p5-IO-Stty
DEPENDS+=	p5-YAML-[0-9]*:../../textproc/p5-YAML
DEPENDS+=	p5-XML-Parser-[0-9]*:../../textproc/p5-XML-Parser
DEPENDS+=	p5-Socket6-[0-9]*:../../net/p5-Socket6
# WIP Perl dependencies
DEPENDS+=	p5-Net-ARP-[0-9]*:../../net/p5-Net-ARP
DEPENDS+=	p5-OSSP-uuid-[0-9]*:../../devel/p5-OSSP-uuid

NO_BUILD=	yes
USE_TOOLS+=	perl:run pax

REPLACE_PERL+=		asbru-cm lib/asbru_conn utils/*.pl
REPLACE_PYTHON+=	utils/asbru_from_superputty.py

# Rewrite hardcoded Linux /usr/bin and /usr/share paths to ${PREFIX}
SUBST_CLASSES+=		paths
SUBST_STAGE.paths=	pre-configure
SUBST_MESSAGE.paths=	Fixing hardcoded /usr paths
SUBST_FILES.paths=	asbru-cm lib/PACConfig.pm lib/PACEdit.pm \
			lib/PACScreenshots.pm lib/PACUtils.pm \
			res/asbru.glade res/asbru.yml res/pac.yml
SUBST_SED.paths=	-e 's,/usr/bin/asbru-cm,${PREFIX}/bin/asbru-cm,g'
SUBST_SED.paths+=	-e 's,/usr/bin/xdg-open,${PREFIX}/bin/xdg-open,g'
SUBST_SED.paths+=	-e 's,/usr/bin/xdg-desktop-menu,${PREFIX}/bin/xdg-desktop-menu,g'
SUBST_SED.paths+=	-e 's,/usr/share/gnome-shell,${PREFIX}/share/gnome-shell,g'
SUBST_SED.paths+=	-e 's,/bin/uname,uname,g'

INSTALLATION_DIRS=	bin ${PKGMANDIR}/man1 share/asbru-cm \
			share/applications share/icons/hicolor/scalable/apps

do-install:
	${INSTALL_SCRIPT} ${WRKSRC}/asbru-cm \
		${DESTDIR}${PREFIX}/share/asbru-cm/asbru-cm
	${LN} -sf ../share/asbru-cm/asbru-cm \
		${DESTDIR}${PREFIX}/bin/asbru-cm
	cd ${WRKSRC} && ${PAX} -rw lib res utils \
		${DESTDIR}${PREFIX}/share/asbru-cm/
	${INSTALL_MAN} ${WRKSRC}/res/asbru-cm.1 \
		${DESTDIR}${PREFIX}/${PKGMANDIR}/man1/
	${INSTALL_DATA} ${WRKSRC}/res/asbru-cm.desktop \
		${DESTDIR}${PREFIX}/share/applications/
	${INSTALL_DATA} ${WRKSRC}/res/asbru-logo.svg \
		${DESTDIR}${PREFIX}/share/icons/hicolor/scalable/apps/asbru-cm.svg

.include "../../graphics/hicolor-icon-theme/buildlink3.mk"
.include "../../sysutils/desktop-file-utils/desktopdb.mk"
.include "../../lang/python/application.mk"
.include "../../mk/bsd.pkg.mk"
