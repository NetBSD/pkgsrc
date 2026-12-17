# $NetBSD: Makefile,v 1.37 2026/12/17 17:08:49 adam Exp $

DISTNAME=	qtbase-everywhere-src-${QTVERSION}
PKGNAME=	qt6-psql-${QTVERSION}
PKGREVISION=	3
COMMENT=	Qt6 PostgreSQL driver
CATEGORIES=	databases

LICENSE=	gnu-lgpl-v3 OR gnu-gpl-v2 OR gnu-gpl-v3

CONFIGURE_ARGS+=	-sql-psql
CONFIGURE_ARGS+=	-no-sql-db2
CONFIGURE_ARGS+=	-no-sql-ibase
CONFIGURE_ARGS+=	-no-sql-mysql
CONFIGURE_ARGS+=	-no-sql-oci
CONFIGURE_ARGS+=	-no-sql-odbc
CONFIGURE_ARGS+=	-no-sql-sqlite
CMAKE_CONFIGURE_ARGS+=	-DQT_GENERATE_SBOM=NO

QTCONFDIR=		src/plugins/sqldrivers

.include "../../x11/qt6-qtbase/Makefile.common"

.include "../../x11/qt6-qtbase/buildlink3.mk"
.include "../../mk/pgsql.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
