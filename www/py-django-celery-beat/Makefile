# $NetBSD: Makefile,v 1.15 2026/12/02 09:24:21 adam Exp $

DISTNAME=	django_celery_beat-2.9.0
PKGNAME=	${PYPKGPREFIX}-${DISTNAME:S/_/-/g}
CATEGORIES=	www python
MASTER_SITES=	${MASTER_SITE_PYPI:=d/django_celery_beat/}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://github.com/celery/django-celery-beat
COMMENT=	Database-backed Periodic Tasks
LICENSE=	modified-bsd

TOOL_DEPENDS+=	${PYPKGPREFIX}-setuptools>=78:../../devel/py-setuptools
DEPENDS+=	${PYPKGPREFIX}-celery>=5.2.3:../../net/py-celery
DEPENDS+=	${PYPKGPREFIX}-cron-descriptor>=1.2.32:../../sysutils/py-cron-descriptor
DEPENDS+=	${PYPKGPREFIX}-crontab>=2.3.4:../../sysutils/py-crontab
DEPENDS+=	${PYPKGPREFIX}-django>=3:../../www/py-django
DEPENDS+=	${PYPKGPREFIX}-django-timezone-field>=5.0:../../www/py-django-timezone-field
DEPENDS+=	${PYPKGPREFIX}-tzdata>=0:../../time/py-tzdata
TEST_DEPENDS+=	${PYPKGPREFIX}-ephem>=0:../../math/py-ephem
TEST_DEPENDS+=	${PYPKGPREFIX}-test-django>=0:../../www/py-test-django
TEST_DEPENDS+=	${PYPKGPREFIX}-test-timeout>=0:../../devel/py-test-timeout

USE_LANGUAGES=	# none

# as of 2.7.0
# 2 failed, 104 passed, 9 warnings

.include "../../lang/python/wheel.mk"
.include "../../mk/bsd.pkg.mk"
