# $NetBSD: Makefile,v 1.12 2026/12/06 06:55:43 wiz Exp $

PKGNAME=		${RUBY_PKGPREFIX}-${PKGNAME_MODULE}
COMMENT=		Ruby bindings for Xapian search engine
HOMEPAGE=		https://xapian.org/docs/bindings/ruby/

CONFIGURE_ARGS+=	--with-ruby
CONFIGURE_ENV+=		RDOC=${RDOC:Q}
MAKE_ENV+=		RUBY_PKGPREFIX=${RUBY_PKGPREFIX:Q}
# rdoc 7 encodes its templates to the locale encoding and fails on UTF-8
# content because pkgsrc sets the 'C' locale; force UTF-8.
MAKE_ENV+=		RUBYOPT=-EUTF-8

REPLACE_RUBY=		ruby/docs/examples/*.rb
RUBY_ALLOW_HAS_RDOC=	# empty
RDOCDIR=		share/doc/xapian-bindings/${RUBY_NAME}
RUBY_DYNAMIC_DIRS=	${RDOCDIR}

post-install:
	${CHMOD} +x ${DESTDIR}${PREFIX}/share/doc/xapian-bindings/${RUBY_NAME}/examples/*.rb
	${RUBY_GENERATE_PLIST}

.include "../../lang/ruby/buildlink3.mk"
.include "../../lang/ruby/replace.mk"
.include "../../textproc/xapian/module.mk"
.include "../../mk/bsd.pkg.mk"
