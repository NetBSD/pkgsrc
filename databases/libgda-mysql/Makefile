# $NetBSD: Makefile,v 1.41 2026/12/17 17:08:46 adam Exp $

LIBGDA_PROVIDER=	mysql

PKGREVISION= 24
.include "../../databases/libgda/Makefile.common"

CONFIGURE_ARGS+=	--with-mysql=${BUILDLINK_PREFIX.mysql-client}

.include "../../mk/mysql.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
