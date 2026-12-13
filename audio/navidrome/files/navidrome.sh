#!@RCD_SCRIPTS_SHELL@
#
# $NetBSD: navidrome.sh,v 1.2 2026/12/13 10:26:30 wiz Exp $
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
navidrome_home="@DATADIR@"
pidfile="${navidrome_home}/${name}.pid"
command="@PREFIX@/sbin/daemonize"
procname="@PREFIX@/bin/${name}"
proc_args="-c @PKG_SYSCONFDIR@/navidrome.toml --datafolder ${navidrome_home} --logfile @LOGDIR@/navidrome.log"
start_precmd="navidrome_precmd"
command_args="${command_args} -p ${pidfile}"
command_args="${command_args} -o @LOGDIR@/stdout.log"
command_args="${command_args} -e @LOGDIR@/stderr.log"
command_args="${command_args} -u @NAVIDROME_USER@"
command_args="${command_args} -E HOME=${navidrome_home}"
command_args="${command_args} ${procname} ${proc_args}"

navidrome_precmd() {
	if [ ! -d @LOGDIR@ ]; then
		@MKDIR@ @LOGDIR@
		@CHMOD@ 0750 @LOGDIR@
		@CHOWN@ @NAVIDROME_USER@:@NAVIDROME_GROUP@ @LOGDIR@
	fi
	if [ -f @LOGDIR@/stdout.log ]; then
		@CHOWN@ @NAVIDROME_USER@:@NAVIDROME_GROUP@ @LOGDIR@/stdout.log
	fi
	if [ -f @LOGDIR@/stderr.log ]; then
		@CHOWN@ @NAVIDROME_USER@:@NAVIDROME_GROUP@ @LOGDIR@/stderr.log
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
