# $NetBSD: buildlink3.mk,v 1.2 2026/12/16 21:41:17 alnsn Exp $

BUILDLINK_TREE+=	gecode

.if !defined(GECODE_BUILDLINK3_MK)
GECODE_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.gecode+=	gecode>=6.6.0
BUILDLINK_ABI_DEPENDS.gecode+=	gecode>=6.6.3
BUILDLINK_PKGSRCDIR.gecode?=	../../math/gecode

BUILDLINK_FILES.gecode+=	bin/fzn-gecode
BUILDLINK_FILES.gecode+=	bin/gecode-instance

.endif	# GECODE_BUILDLINK3_MK

BUILDLINK_TREE+=	-gecode
