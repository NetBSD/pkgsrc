# $NetBSD: options.mk,v 1.3 2026/12/06 18:07:17 wiz Exp $

PKG_OPTIONS_VAR=	PKG_OPTIONS.barnyard
PKG_SUPPORTED_OPTIONS=	mysql pgsql
PKG_SUGGESTED_OPTIONS=	mysql

.include "../../mk/bsd.options.mk"

###
### Use PostgreSQL for storing user details
###
.if !empty(PKG_OPTIONS:Mpgsql)
.  include "../../mk/pgsql.buildlink3.mk"
CONFIGURE_ARGS+=	--enable-postgres
CONFIGURE_ARGS+=	--with-postgres-includes=${PREFIX}/include
CONFIGURE_ARGS+=	--with-postgres-libraries=${PREFIX}/lib
LIBS+=			${COMPILER_RPATH_FLAG}${PREFIX}/lib
.endif

###
### Use MySQL for storing user details
###
.if !empty(PKG_OPTIONS:Mmysql)
.  include "../../mk/mysql.buildlink3.mk"
CONFIGURE_ARGS+=	--enable-mysql
CONFIGURE_ARGS+=	--with-mysql-includes=${PREFIX}/include/mysql
CONFIGURE_ARGS+=	--with-mysql-libraries=${PREFIX}/lib/mysql
LIBS+=			${COMPILER_RPATH_FLAG}${PREFIX}/lib/mysql
.endif
