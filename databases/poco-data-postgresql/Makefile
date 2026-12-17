# $NetBSD: Makefile,v 1.5 2026/12/17 17:08:49 adam Exp $

PKGNAME=	poco-data-postgresql-${POCO_VERSION}
PKGREVISION=	4
CATEGORIES=	databases

COMMENT=	POCO C++ PostgreSQL RDBMS Accessor libraries

.include "../../devel/poco/Makefile.common"

CMAKE_CONFIGURE_ARGS+=	-DENABLE_DATA_POSTGRESQL=ON
CMAKE_CONFIGURE_ARGS+=	-DENABLE_FOUNDATION=OFF

.include "../../databases/poco-data/buildlink3.mk"
.include "../../mk/pgsql.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
