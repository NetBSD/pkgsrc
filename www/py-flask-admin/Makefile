# $NetBSD: Makefile,v 1.35 2026/12/01 10:21:02 adam Exp $

DISTNAME=	flask_admin-2.2.1
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/}
CATEGORIES=	www python
MASTER_SITES=	${MASTER_SITE_PYPI:=f/flask-admin/}

MAINTAINER=	kleink@NetBSD.org
HOMEPAGE=	https://github.com/flask-admin/flask-admin
COMMENT=	Simple and extensible administrative interface framework for Flask
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-flit_core>=0:../../devel/py-flit_core
DEPENDS+=	${PYPKGPREFIX}-flask>=2.0:../../www/py-flask
DEPENDS+=	${PYPKGPREFIX}-jinja2>=3.0:../../textproc/py-jinja2
DEPENDS+=	${PYPKGPREFIX}-markupsafe>=2.0:../../textproc/py-markupsafe
DEPENDS+=	${PYPKGPREFIX}-werkzeug>=2.0:../../www/py-werkzeug
DEPENDS+=	${PYPKGPREFIX}-wtforms>=2.3:../../www/py-wtforms
TEST_DEPENDS+=	${PYPKGPREFIX}-arrow>=0:../../time/py-arrow
TEST_DEPENDS+=	${PYPKGPREFIX}-beautifulsoup4>=0:../../www/py-beautifulsoup4
TEST_DEPENDS+=	${PYPKGPREFIX}-botocore>=1.35:../../net/py-botocore
TEST_DEPENDS+=	${PYPKGPREFIX}-flask-sqlalchemy>=0:../../www/py-flask-sqlalchemy
TEST_DEPENDS+=	${PYPKGPREFIX}-moto>=0:../../net/py-moto
TEST_DEPENDS+=	${PYPKGPREFIX}-test-cov>=0:../../devel/py-test-cov

USE_LANGUAGES=	# none

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
