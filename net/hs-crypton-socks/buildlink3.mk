# $NetBSD: buildlink3.mk,v 1.1 2026/12/30 23:29:03 pho Exp $

BUILDLINK_TREE+=	hs-crypton-socks

.if !defined(HS_CRYPTON_SOCKS_BUILDLINK3_MK)
HS_CRYPTON_SOCKS_BUILDLINK3_MK:=

BUILDLINK_API_DEPENDS.hs-crypton-socks+=	hs-crypton-socks>=0.6.2
BUILDLINK_ABI_DEPENDS.hs-crypton-socks+=	hs-crypton-socks>=0.6.2
BUILDLINK_PKGSRCDIR.hs-crypton-socks?=		../../net/hs-crypton-socks

.include "../../devel/hs-cereal/buildlink3.mk"
.include "../../net/hs-network/buildlink3.mk"
.endif	# HS_CRYPTON_SOCKS_BUILDLINK3_MK

BUILDLINK_TREE+=	-hs-crypton-socks
