# $NetBSD: buildlink3.mk,v 1.6 2026/12/24 07:18:21 wiz Exp $
#

BUILDLINK_TREE+=	xemacs

.if !defined(XEMACS_BUILDLINK3_MK)
XEMACS_BUILDLINK3_MK:=

.include "../../editors/emacs/modules.mk"
BUILDLINK_API_DEPENDS.xemacs+=	${_EMACS_REQD}
BUILDLINK_ABI_DEPENDS.xemacs?=	{xemacs,xemacs-nox11}>=21.4.24nb19<21.5
BUILDLINK_PKGSRCDIR.xemacs?=	${_EMACS_PKGDIR}

BUILDLINK_CONTENTS_FILTER.xemacs=	${EGREP} '.*\.el$$|.*\.elc$$'
.endif # XEMACS_BUILDLINK3_MK

BUILDLINK_TREE+=	-xemacs
