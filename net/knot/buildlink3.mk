# $NetBSD: buildlink3.mk,v 1.7 2026/12/10 09:29:53 drixter Exp $

BUILDLINK_TREE+=	knot

.if !defined(KNOT_BUILDLINK3_MK)
KNOT_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.knot+=	knot>=3.6.3
BUILDLINK_ABI_DEPENDS.knot?=	knot>=3.6.3
BUILDLINK_PKGSRCDIR.knot?=	../../net/knot

.endif

BUILDLINK_TREE+=	-knot
