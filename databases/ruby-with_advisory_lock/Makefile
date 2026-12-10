# $NetBSD: Makefile,v 1.4 2026/12/10 07:40:16 taca Exp $

DISTNAME=	with_advisory_lock-7.6.0
CATEGORIES=	databases

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/ClosureTree/with_advisory_lock
COMMENT=	Advisory locking for ActiveRecord
LICENSE=	mit

DEPENDS+=	${RUBY_ACTIVERECORD_DEPENDS}

#
# This pacakge is for redmine60, redmine61 and redmine70
#
RUBY_RAILS_ACCEPTED=	72 81

USE_LANGUAGES=	# none

.include "../../lang/ruby/gem.mk"
.include "../../mk/bsd.pkg.mk"
