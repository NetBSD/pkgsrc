# $NetBSD: Makefile,v 1.42 2026/12/18 13:31:03 wiz Exp $

LIBGDA_PROVIDER=	mysql

PKGREVISION= 25
.include "../../databases/libgda/Makefile.common"

CONFIGURE_ARGS+=	--with-mysql=${BUILDLINK_PREFIX.mysql-client}

.include "../../mk/mysql.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
