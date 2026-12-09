# $NetBSD: Makefile,v 1.2 2026/12/09 08:36:29 bsiegert Exp $

DISTNAME=	terraform-provider-hcloud-1.70.2
PKGREVISION=	1
CATEGORIES=	net
MASTER_SITES=	${MASTER_SITE_GITHUB:=hetznercloud/}
GITHUB_TAG=	v${PKGVERSION_NOREV}

MAINTAINER=	leot@NetBSD.org
HOMEPAGE=	https://www.terraform.io/docs/providers/hcloud/
COMMENT=	Terraform Hetzner Cloud provider
LICENSE=	mpl-2.0

GO_BUILD_PATTERN=	.

TERRAFORM_PROVIDER_BIN=		terraform-provider-hcloud
TERRAFORM_PROVIDER_NAMESPACE=	hetznercloud
TERRAFORM_PROVIDER_TYPE=	hcloud

.include "go-modules.mk"

.include "../../lang/go/go-module.mk"
.include "../../net/terraform/provider.mk"
.include "../../mk/bsd.pkg.mk"
