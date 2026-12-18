# $NetBSD: buildlink3.mk,v 1.7 2026/12/18 13:30:31 wiz Exp $

BUILDLINK_TREE+=	SDL3_mixer

.if !defined(SDL3_MIXER_BUILDLINK3_MK)
SDL3_MIXER_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.SDL3_mixer+=	SDL3_mixer>=3.2.0
BUILDLINK_ABI_DEPENDS.SDL3_mixer?=	SDL3_mixer>=3.2.4nb7
BUILDLINK_PKGSRCDIR.SDL3_mixer?=	../../audio/SDL3_mixer

.include "../../devel/SDL3/buildlink3.mk"
.endif	# SDL3_MIXER_BUILDLINK3_MK

BUILDLINK_TREE+=	-SDL3_mixer
