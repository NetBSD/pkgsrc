#!@RCD_SCRIPTS_SHELL@
#
# $NetBSD: navidrome.sh,v 1.1 2026/12/13 08:00:55 wiz Exp $
#
# PROVIDE: navidrome
# REQUIRE: DAEMON
# KEYWORD: shutdown
#
# Consider installing pkgtools/rc.subr in unprivileged.
#
# You will need to set some variables in @SYSCONFBASE@/rc.conf to start navidrome:
#
# navidrome=YES

if [ -f @SYSCONFBASE@/rc.subr ]; then
	$_rc_subr_loaded . @SYSCONFBASE@/rc.subr
fi

name="navidrome"
rcvar=$name
navidrome_user="@NAVIDROME_USER@"
navidrome_group="@NAVIDROME_GROUP@"
navidrome_home="@DATADIR@"
pidfile="@VARBASE@/run/${name}.pid"
command="@PREFIX@/bin/navidrome"
command_args="-c @PKG_SYSCONFDIR@/navidrome.toml --datafolder ${navidrome_home} --logfile @LOGDIR@/navidrome.log"
start_precmd="navidrome_precmd"

navidrome_precmd() {
	if [ ! -r "${pidfile}" ]; then
		touch "${pidfile}"
		chown "${navidrome_user}:${navidrome_group}" "${pidfile}"
		chmod 644 "${pidfile}"
	fi
}

if [ -f @SYSCONFBASE@/rc.subr -a -d @SYSCONFBASE@/rc.d -a -f @SYSCONFBASE@/rc.d/DAEMON ]; then
	load_rc_config $name
	run_rc_command "$1"
else
	if [ -f @SYSCONFBASE@/rc.conf ]; then
		. @SYSCONFBASE@/rc.conf
	fi
	case "$1" in
	start)
		if [ -r "${pidfile}" ]; then
			@ECHO@ "Already running ${name}."
		else
			@ECHO@ "Starting ${name}."
			eval ${command} ${command_args}
		fi
		;;
	stop)
		if [ -r "${pidfile}" ]; then
			@ECHO@ "Stopping ${name}."
			kill `@CAT@ "${pidfile}"` && @RM@ "${pidfile}"
		fi
		;;
	*)
		@ECHO@ "Usage: $0 {start|stop}" 1>&2
		exit 10
		;;
	esac
fi
