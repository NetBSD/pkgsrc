# $NetBSD: Makefile,v 1.52 2026/12/17 17:08:47 adam Exp $

LIBGDA_PROVIDER=	postgres

PKGREVISION= 23
.include "../../databases/libgda/Makefile.common"

CONFIGURE_ARGS+=	--with-postgres=${PGSQL_PREFIX:Q}

.include "../../mk/pgsql.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
