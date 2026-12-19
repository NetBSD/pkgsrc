# $NetBSD: version.mk,v 1.1 2026/12/19 00:05:57 alnsn Exp $
#
# used by lang/rocq/Makefile
#
# Compiled .vo files are stamped with the exact Rocq version
# they were built with and other versions refuse to load them,
# so packages installing them must depend on this version.

ROCQ_VERSION=	9.3.1
