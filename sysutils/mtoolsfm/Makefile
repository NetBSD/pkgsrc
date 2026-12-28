# $NetBSD: Makefile,v 1.23 2026/12/28 18:08:07 is Exp $
#

DISTNAME=	MToolsFM-1.9.5
PKGNAME=	mtoolsfm-1.9.5
CATEGORIES=	sysutils
MASTER_SITES=	${MASTER_SITE_SOURCEFORGE:=mtoolsfm/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://mtoolsfm.sourceforge.net/
COMMENT=	Easy MS-DOS disk access without learning MS-DOS commands
LICENSE=	gnu-gpl-v2

DEPENDS+=	mtools>=3.9.7:../../sysutils/mtools

GNU_CONFIGURE=		yes
USE_PKGLOCALEDIR=	yes
USE_TOOLS+=		msgfmt
CONFIGURE_ARGS+=	--with-conffile=${PKG_SYSCONFDIR}/mtoolsfm.conf

post-extract:
	cd ${WRKSRC} && ${MV} MToolsFM.1 MToolsFM.1.in

pre-configure:
	cd ${WRKSRC} && ${SED} \
		-e 's|@PKG_SYSCONFDIR@|${PKG_SYSCONFDIR}|g' \
		< MToolsFM.1.in > MToolsFM.1

.include "../../x11/gtk/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
