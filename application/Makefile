.SUFFIXES: .c .o

GCC = gcc
 
INCLUDE = -I../configure -I../include/kernel -I../include/shared \
	-I../include/application 

CFLAGS = -g -c -Wall $(INCLUDE)
COMPILE.c=$(GCC) $(CFLAGS) $(INCLUDE)

SRCS = classifier.c conn_stats.c flow_stats.c rl_stats.c replay.c \
	process.c rate_limit.c main.c \
	dward_ioctl.c get_packet_info.c 
OBJS = $(SRCS:.c=.o)

ALL:	$(OBJS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o 

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.	


classifier.o: ../configure/dward.config ../include/application/classifier.h
classifier.o: ../include/application/conn_stats.h
classifier.o: ../include/application/flow_stats.h
classifier.o: ../include/application/rl_stats.h ../include/kernel/dward.h
classifier.o: ../include/shared/constants.h ../include/shared/hash.h
classifier.o: /usr/include/alloca.h /usr/include/arpa/inet.h
classifier.o: /usr/include/asm/socket.h /usr/include/asm/sockios.h
classifier.o: /usr/include/bits/byteswap.h /usr/include/bits/endian.h
classifier.o: /usr/include/bits/huge_val.h /usr/include/bits/in.h
classifier.o: /usr/include/bits/local_lim.h /usr/include/bits/mathcalls.h
classifier.o: /usr/include/bits/mathdef.h /usr/include/bits/nan.h
classifier.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
classifier.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
classifier.o: /usr/include/bits/select.h /usr/include/bits/sigset.h
classifier.o: /usr/include/bits/sockaddr.h /usr/include/bits/socket.h
classifier.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
classifier.o: /usr/include/bits/types.h /usr/include/bits/uio.h
classifier.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
classifier.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
classifier.o: /usr/include/bits/xopen_lim.h /usr/include/endian.h
classifier.o: /usr/include/features.h /usr/include/_G_config.h
classifier.o: /usr/include/gconv.h /usr/include/gnu/stubs.h
classifier.o: /usr/include/libio.h /usr/include/limits.h
classifier.o: /usr/include/linux/limits.h /usr/include/math.h
classifier.o: /usr/include/netinet/in.h /usr/include/stdint.h
classifier.o: /usr/include/stdlib.h /usr/include/string.h
classifier.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
classifier.o: /usr/include/sys/socket.h /usr/include/sys/sysmacros.h
classifier.o: /usr/include/sys/timeb.h /usr/include/sys/time.h
classifier.o: /usr/include/sys/timex.h /usr/include/sys/types.h
classifier.o: /usr/include/sys/uio.h /usr/include/time.h /usr/include/wchar.h
classifier.o: /usr/include/xlocale.h
classifier.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
classifier.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
classifier.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
classifier.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
classifier.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
conn_stats.o: ../configure/dward.config ../include/application/classifier.h
conn_stats.o: ../include/application/conn_stats.h
conn_stats.o: ../include/application/flow_stats.h ../include/kernel/dward.h
conn_stats.o: ../include/shared/constants.h ../include/shared/hash.h
conn_stats.o: /usr/include/alloca.h /usr/include/arpa/inet.h
conn_stats.o: /usr/include/asm/sigcontext.h /usr/include/asm/socket.h
conn_stats.o: /usr/include/asm/sockios.h /usr/include/bits/byteswap.h
conn_stats.o: /usr/include/bits/confname.h /usr/include/bits/endian.h
conn_stats.o: /usr/include/bits/environments.h /usr/include/bits/in.h
conn_stats.o: /usr/include/bits/initspin.h /usr/include/bits/local_lim.h
conn_stats.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
conn_stats.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
conn_stats.o: /usr/include/bits/sched.h /usr/include/bits/select.h
conn_stats.o: /usr/include/bits/sigaction.h /usr/include/bits/sigcontext.h
conn_stats.o: /usr/include/bits/siginfo.h /usr/include/bits/signum.h
conn_stats.o: /usr/include/bits/sigset.h /usr/include/bits/sigstack.h
conn_stats.o: /usr/include/bits/sigthread.h /usr/include/bits/sockaddr.h
conn_stats.o: /usr/include/bits/socket.h /usr/include/bits/stdio_lim.h
conn_stats.o: /usr/include/bits/time.h /usr/include/bits/types.h
conn_stats.o: /usr/include/bits/uio.h /usr/include/bits/waitflags.h
conn_stats.o: /usr/include/bits/waitstatus.h /usr/include/bits/wchar.h
conn_stats.o: /usr/include/bits/wordsize.h /usr/include/bits/xopen_lim.h
conn_stats.o: /usr/include/endian.h /usr/include/features.h
conn_stats.o: /usr/include/_G_config.h /usr/include/gconv.h
conn_stats.o: /usr/include/getopt.h /usr/include/gnu/stubs.h
conn_stats.o: /usr/include/libio.h /usr/include/limits.h
conn_stats.o: /usr/include/linux/limits.h /usr/include/netinet/in.h
conn_stats.o: /usr/include/pthread.h /usr/include/sched.h
conn_stats.o: /usr/include/signal.h /usr/include/stdint.h
conn_stats.o: /usr/include/stdlib.h /usr/include/string.h
conn_stats.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
conn_stats.o: /usr/include/sys/socket.h /usr/include/sys/sysmacros.h
conn_stats.o: /usr/include/sys/timeb.h /usr/include/sys/time.h
conn_stats.o: /usr/include/sys/timex.h /usr/include/sys/types.h
conn_stats.o: /usr/include/sys/ucontext.h /usr/include/sys/uio.h
conn_stats.o: /usr/include/time.h /usr/include/ucontext.h
conn_stats.o: /usr/include/unistd.h /usr/include/wchar.h
conn_stats.o: /usr/include/xlocale.h
conn_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
conn_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
conn_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
conn_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
conn_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
dward_ioctl.o: ../include/kernel/dward.h /usr/include/asm/ioctl.h
dward_ioctl.o: /usr/include/asm/ioctls.h /usr/include/bits/ioctls.h
dward_ioctl.o: /usr/include/bits/ioctl-types.h /usr/include/features.h
dward_ioctl.o: /usr/include/gnu/stubs.h /usr/include/sys/cdefs.h
dward_ioctl.o: /usr/include/sys/ioctl.h /usr/include/sys/ttydefaults.h
flow_stats.o: ../configure/dward.config ../include/application/classifier.h
flow_stats.o: ../include/application/conn_stats.h
flow_stats.o: ../include/application/flow_stats.h
flow_stats.o: ../include/application/rl_stats.h ../include/kernel/dward.h
flow_stats.o: ../include/shared/constants.h ../include/shared/hash.h
flow_stats.o: /usr/include/alloca.h /usr/include/arpa/inet.h
flow_stats.o: /usr/include/asm/sigcontext.h /usr/include/asm/socket.h
flow_stats.o: /usr/include/asm/sockios.h /usr/include/bits/byteswap.h
flow_stats.o: /usr/include/bits/confname.h /usr/include/bits/endian.h
flow_stats.o: /usr/include/bits/environments.h /usr/include/bits/huge_val.h
flow_stats.o: /usr/include/bits/in.h /usr/include/bits/initspin.h
flow_stats.o: /usr/include/bits/local_lim.h /usr/include/bits/mathcalls.h
flow_stats.o: /usr/include/bits/mathdef.h /usr/include/bits/nan.h
flow_stats.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
flow_stats.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
flow_stats.o: /usr/include/bits/sched.h /usr/include/bits/select.h
flow_stats.o: /usr/include/bits/sigaction.h /usr/include/bits/sigcontext.h
flow_stats.o: /usr/include/bits/siginfo.h /usr/include/bits/signum.h
flow_stats.o: /usr/include/bits/sigset.h /usr/include/bits/sigstack.h
flow_stats.o: /usr/include/bits/sigthread.h /usr/include/bits/sockaddr.h
flow_stats.o: /usr/include/bits/socket.h /usr/include/bits/stdio_lim.h
flow_stats.o: /usr/include/bits/time.h /usr/include/bits/types.h
flow_stats.o: /usr/include/bits/uio.h /usr/include/bits/waitflags.h
flow_stats.o: /usr/include/bits/waitstatus.h /usr/include/bits/wchar.h
flow_stats.o: /usr/include/bits/wordsize.h /usr/include/bits/xopen_lim.h
flow_stats.o: /usr/include/endian.h /usr/include/features.h
flow_stats.o: /usr/include/_G_config.h /usr/include/gconv.h
flow_stats.o: /usr/include/getopt.h /usr/include/gnu/stubs.h
flow_stats.o: /usr/include/libio.h /usr/include/limits.h
flow_stats.o: /usr/include/linux/limits.h /usr/include/math.h
flow_stats.o: /usr/include/netinet/in.h /usr/include/pthread.h
flow_stats.o: /usr/include/sched.h /usr/include/signal.h /usr/include/stdint.h
flow_stats.o: /usr/include/stdlib.h /usr/include/sys/cdefs.h
flow_stats.o: /usr/include/sys/select.h /usr/include/sys/socket.h
flow_stats.o: /usr/include/sys/sysmacros.h /usr/include/sys/timeb.h
flow_stats.o: /usr/include/sys/time.h /usr/include/sys/timex.h
flow_stats.o: /usr/include/sys/types.h /usr/include/sys/ucontext.h
flow_stats.o: /usr/include/sys/uio.h /usr/include/time.h
flow_stats.o: /usr/include/ucontext.h /usr/include/unistd.h
flow_stats.o: /usr/include/wchar.h /usr/include/xlocale.h
flow_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
flow_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
flow_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
flow_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
flow_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
get_packet_info.o: ../configure/dward.config
get_packet_info.o: ../include/application/classifier.h
get_packet_info.o: ../include/application/conn_stats.h
get_packet_info.o: ../include/application/flow_stats.h
get_packet_info.o: ../include/kernel/sniff.h ../include/shared/constants.h
get_packet_info.o: ../include/shared/hash.h /usr/include/arpa/inet.h
get_packet_info.o: /usr/include/asm/byteorder.h /usr/include/asm/ioctl.h
get_packet_info.o: /usr/include/asm/ioctls.h /usr/include/asm/posix_types.h
get_packet_info.o: /usr/include/asm/socket.h /usr/include/asm/sockios.h
get_packet_info.o: /usr/include/asm/types.h /usr/include/bits/byteswap.h
get_packet_info.o: /usr/include/bits/confname.h /usr/include/bits/endian.h
get_packet_info.o: /usr/include/bits/environments.h /usr/include/bits/fcntl.h
get_packet_info.o: /usr/include/bits/huge_val.h /usr/include/bits/in.h
get_packet_info.o: /usr/include/bits/initspin.h /usr/include/bits/ioctls.h
get_packet_info.o: /usr/include/bits/ioctl-types.h
get_packet_info.o: /usr/include/bits/local_lim.h /usr/include/bits/mathcalls.h
get_packet_info.o: /usr/include/bits/mathdef.h /usr/include/bits/nan.h
get_packet_info.o: /usr/include/bits/posix1_lim.h
get_packet_info.o: /usr/include/bits/posix2_lim.h
get_packet_info.o: /usr/include/bits/posix_opt.h
get_packet_info.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
get_packet_info.o: /usr/include/bits/select.h /usr/include/bits/sigset.h
get_packet_info.o: /usr/include/bits/sigthread.h /usr/include/bits/sockaddr.h
get_packet_info.o: /usr/include/bits/socket.h /usr/include/bits/stat.h
get_packet_info.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
get_packet_info.o: /usr/include/bits/types.h /usr/include/bits/uio.h
get_packet_info.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
get_packet_info.o: /usr/include/bits/xopen_lim.h /usr/include/endian.h
get_packet_info.o: /usr/include/fcntl.h /usr/include/features.h
get_packet_info.o: /usr/include/_G_config.h /usr/include/gconv.h
get_packet_info.o: /usr/include/getopt.h /usr/include/gnu/stubs.h
get_packet_info.o: /usr/include/libio.h /usr/include/limits.h
get_packet_info.o: /usr/include/linux/byteorder/generic.h
get_packet_info.o: /usr/include/linux/byteorder/little_endian.h
get_packet_info.o: /usr/include/linux/byteorder/swab.h
get_packet_info.o: /usr/include/linux/icmp.h /usr/include/linux/ip.h
get_packet_info.o: /usr/include/linux/limits.h
get_packet_info.o: /usr/include/linux/posix_types.h
get_packet_info.o: /usr/include/linux/stddef.h /usr/include/linux/tcp.h
get_packet_info.o: /usr/include/linux/types.h /usr/include/linux/udp.h
get_packet_info.o: /usr/include/math.h /usr/include/netinet/in.h
get_packet_info.o: /usr/include/pthread.h /usr/include/sched.h
get_packet_info.o: /usr/include/signal.h /usr/include/stdint.h
get_packet_info.o: /usr/include/sys/cdefs.h /usr/include/sys/ioctl.h
get_packet_info.o: /usr/include/sys/select.h /usr/include/sys/socket.h
get_packet_info.o: /usr/include/sys/stat.h /usr/include/sys/sysmacros.h
get_packet_info.o: /usr/include/sys/time.h /usr/include/sys/ttydefaults.h
get_packet_info.o: /usr/include/sys/types.h /usr/include/sys/uio.h
get_packet_info.o: /usr/include/time.h /usr/include/unistd.h
get_packet_info.o: /usr/include/wchar.h
get_packet_info.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
get_packet_info.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
get_packet_info.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
get_packet_info.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
get_packet_info.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
main.o: ../configure/dward.config ../include/application/classifier.h
main.o: ../include/application/conn_stats.h
main.o: ../include/application/flow_stats.h ../include/application/gui.h
main.o: ../include/application/process.h ../include/application/replay.h
main.o: ../include/application/rl_stats.h ../include/kernel/dward.h
main.o: ../include/shared/constants.h ../include/shared/functions.h
main.o: ../include/shared/hash.h /usr/include/alloca.h
main.o: /usr/include/arpa/inet.h /usr/include/asm/posix_types.h
main.o: /usr/include/asm/sigcontext.h /usr/include/asm/socket.h
main.o: /usr/include/asm/sockios.h /usr/include/asm/types.h
main.o: /usr/include/bits/byteswap.h /usr/include/bits/confname.h
main.o: /usr/include/bits/endian.h /usr/include/bits/environments.h
main.o: /usr/include/bits/fcntl.h /usr/include/bits/in.h
main.o: /usr/include/bits/initspin.h /usr/include/bits/local_lim.h
main.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
main.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
main.o: /usr/include/bits/sched.h /usr/include/bits/select.h
main.o: /usr/include/bits/sigaction.h /usr/include/bits/sigcontext.h
main.o: /usr/include/bits/siginfo.h /usr/include/bits/signum.h
main.o: /usr/include/bits/sigset.h /usr/include/bits/sigstack.h
main.o: /usr/include/bits/sigthread.h /usr/include/bits/sockaddr.h
main.o: /usr/include/bits/socket.h /usr/include/bits/stat.h
main.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
main.o: /usr/include/bits/types.h /usr/include/bits/uio.h
main.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
main.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
main.o: /usr/include/bits/xopen_lim.h /usr/include/ctype.h
main.o: /usr/include/endian.h /usr/include/fcntl.h /usr/include/features.h
main.o: /usr/include/_G_config.h /usr/include/gconv.h /usr/include/getopt.h
main.o: /usr/include/gnu/stubs.h /usr/include/libio.h /usr/include/limits.h
main.o: /usr/include/linux/limits.h /usr/include/linux/posix_types.h
main.o: /usr/include/linux/stddef.h /usr/include/linux/types.h
main.o: /usr/include/netinet/in.h /usr/include/pthread.h /usr/include/sched.h
main.o: /usr/include/signal.h /usr/include/stdint.h /usr/include/stdlib.h
main.o: /usr/include/string.h /usr/include/sys/cdefs.h
main.o: /usr/include/sys/select.h /usr/include/sys/socket.h
main.o: /usr/include/sys/stat.h /usr/include/sys/sysmacros.h
main.o: /usr/include/sys/types.h /usr/include/sys/ucontext.h
main.o: /usr/include/sys/uio.h /usr/include/time.h /usr/include/ucontext.h
main.o: /usr/include/unistd.h /usr/include/wchar.h /usr/include/xlocale.h
main.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
main.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
main.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
main.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
main.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
process.o: ../configure/dward.config ../include/application/classifier.h
process.o: ../include/application/conn_stats.h
process.o: ../include/application/flow_stats.h
process.o: ../include/application/process.h
process.o: ../include/application/rate_limit.h ../include/shared/constants.h
process.o: ../include/shared/hash.h /usr/include/alloca.h
process.o: /usr/include/arpa/inet.h /usr/include/asm/sigcontext.h
process.o: /usr/include/asm/socket.h /usr/include/asm/sockios.h
process.o: /usr/include/bits/byteswap.h /usr/include/bits/confname.h
process.o: /usr/include/bits/endian.h /usr/include/bits/environments.h
process.o: /usr/include/bits/in.h /usr/include/bits/initspin.h
process.o: /usr/include/bits/local_lim.h /usr/include/bits/posix1_lim.h
process.o: /usr/include/bits/posix2_lim.h /usr/include/bits/posix_opt.h
process.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
process.o: /usr/include/bits/select.h /usr/include/bits/sigaction.h
process.o: /usr/include/bits/sigcontext.h /usr/include/bits/siginfo.h
process.o: /usr/include/bits/signum.h /usr/include/bits/sigset.h
process.o: /usr/include/bits/sigstack.h /usr/include/bits/sigthread.h
process.o: /usr/include/bits/sockaddr.h /usr/include/bits/socket.h
process.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
process.o: /usr/include/bits/types.h /usr/include/bits/uio.h
process.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
process.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
process.o: /usr/include/bits/xopen_lim.h /usr/include/endian.h
process.o: /usr/include/features.h /usr/include/_G_config.h
process.o: /usr/include/gconv.h /usr/include/getopt.h /usr/include/gnu/stubs.h
process.o: /usr/include/libio.h /usr/include/limits.h
process.o: /usr/include/linux/limits.h /usr/include/netinet/in.h
process.o: /usr/include/pthread.h /usr/include/sched.h /usr/include/signal.h
process.o: /usr/include/stdint.h /usr/include/stdlib.h
process.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
process.o: /usr/include/sys/socket.h /usr/include/sys/sysmacros.h
process.o: /usr/include/sys/timeb.h /usr/include/sys/time.h
process.o: /usr/include/sys/timex.h /usr/include/sys/types.h
process.o: /usr/include/sys/ucontext.h /usr/include/sys/uio.h
process.o: /usr/include/time.h /usr/include/ucontext.h /usr/include/unistd.h
process.o: /usr/include/wchar.h /usr/include/xlocale.h
process.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
process.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
process.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
process.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
process.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
rate_limit.o: ../configure/dward.config ../include/application/classifier.h
rate_limit.o: ../include/application/conn_stats.h
rate_limit.o: ../include/application/flow_stats.h
rate_limit.o: ../include/application/rate_limit.h
rate_limit.o: ../include/application/rl_stats.h ../include/kernel/dward.h
rate_limit.o: ../include/shared/constants.h ../include/shared/hash.h
rate_limit.o: /usr/include/alloca.h /usr/include/arpa/inet.h
rate_limit.o: /usr/include/asm/socket.h /usr/include/asm/sockios.h
rate_limit.o: /usr/include/bits/byteswap.h /usr/include/bits/confname.h
rate_limit.o: /usr/include/bits/endian.h /usr/include/bits/environments.h
rate_limit.o: /usr/include/bits/in.h /usr/include/bits/local_lim.h
rate_limit.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
rate_limit.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
rate_limit.o: /usr/include/bits/sched.h /usr/include/bits/select.h
rate_limit.o: /usr/include/bits/sigset.h /usr/include/bits/sockaddr.h
rate_limit.o: /usr/include/bits/socket.h /usr/include/bits/stdio_lim.h
rate_limit.o: /usr/include/bits/time.h /usr/include/bits/types.h
rate_limit.o: /usr/include/bits/uio.h /usr/include/bits/waitflags.h
rate_limit.o: /usr/include/bits/waitstatus.h /usr/include/bits/wchar.h
rate_limit.o: /usr/include/bits/wordsize.h /usr/include/bits/xopen_lim.h
rate_limit.o: /usr/include/endian.h /usr/include/features.h
rate_limit.o: /usr/include/_G_config.h /usr/include/gconv.h
rate_limit.o: /usr/include/getopt.h /usr/include/gnu/stubs.h
rate_limit.o: /usr/include/libio.h /usr/include/limits.h
rate_limit.o: /usr/include/linux/limits.h /usr/include/netinet/in.h
rate_limit.o: /usr/include/stdint.h /usr/include/stdlib.h
rate_limit.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
rate_limit.o: /usr/include/sys/socket.h /usr/include/sys/sysmacros.h
rate_limit.o: /usr/include/sys/timeb.h /usr/include/sys/time.h
rate_limit.o: /usr/include/sys/timex.h /usr/include/sys/types.h
rate_limit.o: /usr/include/sys/uio.h /usr/include/time.h /usr/include/unistd.h
rate_limit.o: /usr/include/wchar.h /usr/include/xlocale.h
rate_limit.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
rate_limit.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
rate_limit.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
rate_limit.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
rate_limit.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
replay.o: ../configure/dward.config ../include/application/classifier.h
replay.o: ../include/application/conn_stats.h
replay.o: ../include/application/flow_stats.h ../include/application/replay.h
replay.o: ../include/shared/constants.h ../include/shared/functions.h
replay.o: ../include/shared/hash.h /usr/include/alloca.h
replay.o: /usr/include/arpa/inet.h /usr/include/asm/errno.h
replay.o: /usr/include/asm/posix_types.h /usr/include/asm/sigcontext.h
replay.o: /usr/include/asm/socket.h /usr/include/asm/sockios.h
replay.o: /usr/include/asm/types.h /usr/include/bits/byteswap.h
replay.o: /usr/include/bits/confname.h /usr/include/bits/endian.h
replay.o: /usr/include/bits/environments.h /usr/include/bits/errno.h
replay.o: /usr/include/bits/huge_val.h /usr/include/bits/in.h
replay.o: /usr/include/bits/initspin.h /usr/include/bits/local_lim.h
replay.o: /usr/include/bits/mathcalls.h /usr/include/bits/mathdef.h
replay.o: /usr/include/bits/nan.h /usr/include/bits/netdb.h
replay.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
replay.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
replay.o: /usr/include/bits/resource.h /usr/include/bits/sched.h
replay.o: /usr/include/bits/select.h /usr/include/bits/sigaction.h
replay.o: /usr/include/bits/sigcontext.h /usr/include/bits/siginfo.h
replay.o: /usr/include/bits/signum.h /usr/include/bits/sigset.h
replay.o: /usr/include/bits/sigstack.h /usr/include/bits/sigthread.h
replay.o: /usr/include/bits/sockaddr.h /usr/include/bits/socket.h
replay.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
replay.o: /usr/include/bits/types.h /usr/include/bits/uio.h
replay.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
replay.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
replay.o: /usr/include/bits/xopen_lim.h /usr/include/ctype.h
replay.o: /usr/include/endian.h /usr/include/errno.h /usr/include/features.h
replay.o: /usr/include/_G_config.h /usr/include/gconv.h /usr/include/getopt.h
replay.o: /usr/include/gnu/stubs.h /usr/include/libio.h /usr/include/limits.h
replay.o: /usr/include/linux/errno.h /usr/include/linux/limits.h
replay.o: /usr/include/linux/posix_types.h /usr/include/linux/stddef.h
replay.o: /usr/include/linux/types.h /usr/include/math.h /usr/include/netdb.h
replay.o: /usr/include/netinet/in.h /usr/include/pthread.h
replay.o: /usr/include/rpc/netdb.h /usr/include/sched.h /usr/include/signal.h
replay.o: /usr/include/stdint.h /usr/include/stdlib.h /usr/include/string.h
replay.o: /usr/include/sys/cdefs.h /usr/include/sys/errno.h
replay.o: /usr/include/sys/resource.h /usr/include/sys/select.h
replay.o: /usr/include/sys/socket.h /usr/include/sys/sysmacros.h
replay.o: /usr/include/sys/time.h /usr/include/sys/types.h
replay.o: /usr/include/sys/ucontext.h /usr/include/sys/uio.h
replay.o: /usr/include/sys/wait.h /usr/include/time.h /usr/include/ucontext.h
replay.o: /usr/include/unistd.h /usr/include/wchar.h /usr/include/xlocale.h
replay.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
replay.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
replay.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
replay.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
replay.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
rl_stats.o: ../configure/dward.config ../include/application/rl_stats.h
rl_stats.o: ../include/kernel/dward.h ../include/shared/constants.h
rl_stats.o: ../include/shared/hash.h /usr/include/alloca.h
rl_stats.o: /usr/include/arpa/inet.h /usr/include/asm/sigcontext.h
rl_stats.o: /usr/include/asm/socket.h /usr/include/asm/sockios.h
rl_stats.o: /usr/include/bits/byteswap.h /usr/include/bits/confname.h
rl_stats.o: /usr/include/bits/endian.h /usr/include/bits/environments.h
rl_stats.o: /usr/include/bits/in.h /usr/include/bits/initspin.h
rl_stats.o: /usr/include/bits/local_lim.h /usr/include/bits/posix1_lim.h
rl_stats.o: /usr/include/bits/posix2_lim.h /usr/include/bits/posix_opt.h
rl_stats.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
rl_stats.o: /usr/include/bits/select.h /usr/include/bits/sigaction.h
rl_stats.o: /usr/include/bits/sigcontext.h /usr/include/bits/siginfo.h
rl_stats.o: /usr/include/bits/signum.h /usr/include/bits/sigset.h
rl_stats.o: /usr/include/bits/sigstack.h /usr/include/bits/sigthread.h
rl_stats.o: /usr/include/bits/sockaddr.h /usr/include/bits/socket.h
rl_stats.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
rl_stats.o: /usr/include/bits/types.h /usr/include/bits/uio.h
rl_stats.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
rl_stats.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
rl_stats.o: /usr/include/bits/xopen_lim.h /usr/include/endian.h
rl_stats.o: /usr/include/features.h /usr/include/_G_config.h
rl_stats.o: /usr/include/gconv.h /usr/include/getopt.h
rl_stats.o: /usr/include/gnu/stubs.h /usr/include/libio.h
rl_stats.o: /usr/include/limits.h /usr/include/linux/limits.h
rl_stats.o: /usr/include/netinet/in.h /usr/include/pthread.h
rl_stats.o: /usr/include/sched.h /usr/include/signal.h /usr/include/stdint.h
rl_stats.o: /usr/include/stdlib.h /usr/include/sys/cdefs.h
rl_stats.o: /usr/include/sys/select.h /usr/include/sys/socket.h
rl_stats.o: /usr/include/sys/sysmacros.h /usr/include/sys/types.h
rl_stats.o: /usr/include/sys/ucontext.h /usr/include/sys/uio.h
rl_stats.o: /usr/include/time.h /usr/include/ucontext.h /usr/include/unistd.h
rl_stats.o: /usr/include/wchar.h /usr/include/xlocale.h
rl_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
rl_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
rl_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
rl_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
rl_stats.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
