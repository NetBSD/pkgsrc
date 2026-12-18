# $NetBSD: buildlink3.mk,v 1.10 2026/12/18 13:31:29 wiz Exp $

BUILDLINK_TREE+=	qcoro

.if !defined(QCORO_BUILDLINK3_MK)
QCORO_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.qcoro+=	qcoro>=0.12.0
BUILDLINK_ABI_DEPENDS.qcoro?=	qcoro>=0.12.0nb10
BUILDLINK_PKGSRCDIR.qcoro?=	../../devel/qcoro

.include "../../lang/qt6-qtdeclarative/buildlink3.mk"
.include "../../net/qt6-qtwebsockets/buildlink3.mk"
.include "../../x11/qt6-qtbase/buildlink3.mk"
.endif	# QCORO_BUILDLINK3_MK

BUILDLINK_TREE+=	-qcoro
