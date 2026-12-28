# $NetBSD: version.mk,v 1.186 2026/12/28 20:19:49 morr Exp $

VIM_VERSION=		9.2
VIM_PATCHLEVEL=		1617

# Changelog: see https://github.com/vim/vim/commits/master/ or
# with git clone: $ git log --pretty=format:"- %s" v<old_version>...HEAD
VIM_SUBDIR=		vim92

PRINT_PLIST_AWK+=	{ gsub(/${VIM_SUBDIR}/, "$${VIM_SUBDIR}"); print; next; }
