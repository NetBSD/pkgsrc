#!/bin/sh
#
# startcde.sh - Start the Common Desktop Environment
#

: "${PREFIX:=@PREFIX@}"

DT_BIN="${PREFIX}/dt/bin"
DT_MAN="${PREFIX}/dt/man"
DT_XSESSION="${DT_BIN}/Xsession"

#
# Prepare the environment.
#

PATH="${DT_BIN}:${PATH:-/bin:/usr/bin}"
MANPATH="${DT_MAN}${MANPATH:+:${MANPATH}}"

export PATH MANPATH

#
# Locate the KornShell interpreter required by CDE.
#

KSH=$(command -v ksh93) || {
	echo "$0: ksh93: command not found" >&2
	exit 1
}

#
# Verify the CDE installation.
#

if [ ! -r "$DT_XSESSION" ]; then
	echo "$0: cannot read CDE session script: $DT_XSESSION" >&2
	exit 1
fi

#
# Start the desktop.
#

if [ -z "${DISPLAY:-}" ]; then
	echo "$0: starting X server"
	XINIT=$(command -v xinit) || {
		echo "$0: xinit: command not found" >&2
		exit 1
	}

	exec "$XINIT" "$KSH" "$DT_XSESSION" "$@"
else
	echo "$0: starting CDE on display $DISPLAY"

	exec "$KSH" "$DT_XSESSION" "$@"
fi
