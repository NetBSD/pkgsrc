# $NetBSD: Makefile,v 1.17 2026/12/26 21:31:40 wiedi Exp $

.include "Makefile.common"

PKGREVISION=	3

CONFIGURE_ARGS+=	--disable-gtk

MAKE_FLAGS+=	SUBDIRS=libdv

CPPFLAGS.SunOS+=	-D_XOPEN_SOURCE=600

.include "../../mk/bsd.pkg.mk"
