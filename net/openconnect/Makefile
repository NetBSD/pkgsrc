# $NetBSD: Makefile,v 1.47 2026/12/17 17:11:25 adam Exp $

DISTNAME=		openconnect-9.12
PKGREVISION=		16
CATEGORIES=		net security
MASTER_SITES=		https://www.infradead.org/openconnect/download/ \
			ftp://ftp.infradead.org/pub/openconnect/

MAINTAINER=		schmonz@NetBSD.org
HOMEPAGE=		http://www.infradead.org/openconnect/
COMMENT=		Open source VPN client
LICENSE=		gnu-lgpl-v2.1

GNU_CONFIGURE=		yes
USE_LIBTOOL=		yes
USE_TOOLS+=		gmake pkg-config bash:run

DEPENDS+=		vpnc-script-[0-9]*:../../net/vpnc-script

CONFIGURE_ARGS+=	--sysconfdir=${PKG_SYSCONFDIR}
CONFIGURE_ARGS+=	--with-vpnc-script=${PKG_SYSCONFDIR}/vpnc-script
CONFIGURE_ARGS+=	--disable-nls
CONFIGURE_ARGS+=	--disable-docs

REPLACE_PYTHON=		trojans/*.py
REPLACE_BASH=		trojans/*.sh

.include "options.mk"
.include "../../devel/zlib/buildlink3.mk"
.include "../../lang/python/application.mk"
.include "../../security/openssl/buildlink3.mk"
.include "../../textproc/libxml2/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
