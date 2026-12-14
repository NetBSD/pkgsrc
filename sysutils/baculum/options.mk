# $NetBSD: options.mk,v 1.1 2026/12/14 01:26:14 jnemeth Exp $

PKG_OPTIONS_VAR=		PKG_OPTIONS.bacula
PKG_OPTIONS_REQUIRED_GROUPS=	database
PKG_OPTIONS_GROUP.database=	catalog-sqlite3 catalog-pgsql catalog-mysql
PKG_SUGGESTED_OPTIONS=		catalog-sqlite3

.include "../../mk/bsd.options.mk"

.if !empty(PKG_OPTIONS:Mcatalog-sqlite3)
DEPENDS+=	${PHP_PKG_PREFIX}-pdo_sqlite>=5.3:../../databases/php-pdo_sqlite
.elif !empty(PKG_OPTIONS:Mcatalog-pgsql)
DEPENDS+=	${PHP_PKG_PREFIX}-pdo_pgsql>=5.3:../../databases/php-pdo_pgsql
.elif !empty(PKG_OPTIONS:Mcatalog-mysql)
DEPENDS+=	${PHP_PKG_PREFIX}-pdo_mysql>=5.3:../../databases/php-pdo_mysql
.endif
