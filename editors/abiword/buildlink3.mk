# $NetBSD: buildlink3.mk,v 1.80 2026/12/31 00:18:19 nia Exp $

BUILDLINK_TREE+=	abiword

.if !defined(ABIWORD_BUILDLINK3_MK)
ABIWORD_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.abiword+=	abiword>=3.0.1
BUILDLINK_ABI_DEPENDS.abiword?=	abiword>=3.0.8nb8
BUILDLINK_PKGSRCDIR.abiword?=	../../editors/abiword

pkgbase := abiword
.include "../../mk/pkg-build-options.mk"

.include "../../converters/fribidi/buildlink3.mk"
.include "../../converters/wv/buildlink3.mk"
.include "../../devel/boost-headers/buildlink3.mk"
.include "../../devel/glib2/buildlink3.mk"
.include "../../graphics/librsvg/buildlink3.mk"
.include "../../graphics/png/buildlink3.mk"
.include "../../mk/jpeg.buildlink3.mk"
.include "../../textproc/enchant2/buildlink3.mk"
.include "../../textproc/libxslt/buildlink3.mk"
.if ${PKG_BUILD_OPTIONS.abiword:Mrdf}
.  include "../../textproc/redland/buildlink3.mk"
.endif
.if ${PKG_BUILD_OPTIONS.abiword:Mical}
.  include "../../time/libical/buildlink3.mk"
.endif
.if ${PKG_BUILD_OPTIONS.abiword:Mlibchamplain}
.  include "../../geography/libchamplain012/buildlink3.mk"
.endif
.include "../../x11/gtk3/buildlink3.mk"
.endif	# ABIWORD_BUILDLINK3_MK

BUILDLINK_TREE+=	-abiword
