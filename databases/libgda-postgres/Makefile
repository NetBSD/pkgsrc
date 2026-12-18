# $NetBSD: Makefile,v 1.53 2026/12/18 13:31:03 wiz Exp $

LIBGDA_PROVIDER=	postgres

PKGREVISION= 24
.include "../../databases/libgda/Makefile.common"

CONFIGURE_ARGS+=	--with-postgres=${PGSQL_PREFIX:Q}

.include "../../mk/pgsql.buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
