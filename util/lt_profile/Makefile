.SUFFIXES: .c .o

INCLUDE = -I./include

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = profile.o connection.o hash.o

SRCS = $(OBJS:.o=.c) 

ALL = ltprof

all: $(ALL)

ltprof: $(OBJS)
	$(GCC) -o ltprof $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o ltprof

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.


connection.o: include/connection.h include/constants.h include/hash.h
connection.o: /usr/include/alloca.h /usr/include/arpa/inet.h
connection.o: /usr/include/asm/sigcontext.h /usr/include/asm/socket.h
connection.o: /usr/include/asm/sockios.h /usr/include/bits/byteswap.h
connection.o: /usr/include/bits/confname.h /usr/include/bits/endian.h
connection.o: /usr/include/bits/environments.h /usr/include/bits/huge_val.h
connection.o: /usr/include/bits/in.h /usr/include/bits/initspin.h
connection.o: /usr/include/bits/local_lim.h /usr/include/bits/mathcalls.h
connection.o: /usr/include/bits/mathdef.h /usr/include/bits/nan.h
connection.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
connection.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
connection.o: /usr/include/bits/sched.h /usr/include/bits/select.h
connection.o: /usr/include/bits/sigaction.h /usr/include/bits/sigcontext.h
connection.o: /usr/include/bits/siginfo.h /usr/include/bits/signum.h
connection.o: /usr/include/bits/sigset.h /usr/include/bits/sigstack.h
connection.o: /usr/include/bits/sigthread.h /usr/include/bits/sockaddr.h
connection.o: /usr/include/bits/socket.h /usr/include/bits/stdio_lim.h
connection.o: /usr/include/bits/time.h /usr/include/bits/types.h
connection.o: /usr/include/bits/uio.h /usr/include/bits/waitflags.h
connection.o: /usr/include/bits/waitstatus.h /usr/include/bits/wchar.h
connection.o: /usr/include/bits/wordsize.h /usr/include/bits/xopen_lim.h
connection.o: /usr/include/endian.h /usr/include/features.h
connection.o: /usr/include/_G_config.h /usr/include/gconv.h
connection.o: /usr/include/getopt.h /usr/include/gnu/stubs.h
connection.o: /usr/include/libio.h /usr/include/limits.h
connection.o: /usr/include/linux/limits.h /usr/include/math.h
connection.o: /usr/include/netinet/in.h /usr/include/pthread.h
connection.o: /usr/include/sched.h /usr/include/signal.h /usr/include/stdint.h
connection.o: /usr/include/stdio.h /usr/include/stdlib.h /usr/include/string.h
connection.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
connection.o: /usr/include/sys/socket.h /usr/include/sys/sysmacros.h
connection.o: /usr/include/sys/timeb.h /usr/include/sys/time.h
connection.o: /usr/include/sys/timex.h /usr/include/sys/types.h
connection.o: /usr/include/sys/ucontext.h /usr/include/sys/uio.h
connection.o: /usr/include/time.h /usr/include/ucontext.h
connection.o: /usr/include/unistd.h /usr/include/wchar.h
connection.o: /usr/include/xlocale.h
connection.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/limits.h
connection.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
connection.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
connection.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/syslimits.h
hash.o: include/constants.h include/hash.h /usr/include/alloca.h
hash.o: /usr/include/bits/endian.h /usr/include/bits/huge_val.h
hash.o: /usr/include/bits/local_lim.h /usr/include/bits/mathcalls.h
hash.o: /usr/include/bits/mathdef.h /usr/include/bits/nan.h
hash.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
hash.o: /usr/include/bits/pthreadtypes.h /usr/include/bits/sched.h
hash.o: /usr/include/bits/select.h /usr/include/bits/sigset.h
hash.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
hash.o: /usr/include/bits/types.h /usr/include/bits/waitflags.h
hash.o: /usr/include/bits/waitstatus.h /usr/include/bits/wchar.h
hash.o: /usr/include/bits/wordsize.h /usr/include/bits/xopen_lim.h
hash.o: /usr/include/endian.h /usr/include/features.h /usr/include/_G_config.h
hash.o: /usr/include/gconv.h /usr/include/gnu/stubs.h /usr/include/libio.h
hash.o: /usr/include/limits.h /usr/include/linux/limits.h /usr/include/math.h
hash.o: /usr/include/stdio.h /usr/include/stdlib.h /usr/include/string.h
hash.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
hash.o: /usr/include/sys/sysmacros.h /usr/include/sys/types.h
hash.o: /usr/include/time.h /usr/include/wchar.h /usr/include/xlocale.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/limits.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/syslimits.h
profile.o: include/connection.h include/constants.h include/profile.h
profile.o: /usr/include/alloca.h /usr/include/arpa/inet.h
profile.o: /usr/include/asm/errno.h /usr/include/asm/socket.h
profile.o: /usr/include/asm/sockios.h /usr/include/bits/byteswap.h
profile.o: /usr/include/bits/confname.h /usr/include/bits/endian.h
profile.o: /usr/include/bits/environments.h /usr/include/bits/errno.h
profile.o: /usr/include/bits/huge_val.h /usr/include/bits/in.h
profile.o: /usr/include/bits/initspin.h /usr/include/bits/local_lim.h
profile.o: /usr/include/bits/mathcalls.h /usr/include/bits/mathdef.h
profile.o: /usr/include/bits/nan.h /usr/include/bits/netdb.h
profile.o: /usr/include/bits/posix1_lim.h /usr/include/bits/posix2_lim.h
profile.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
profile.o: /usr/include/bits/sched.h /usr/include/bits/select.h
profile.o: /usr/include/bits/siginfo.h /usr/include/bits/sigset.h
profile.o: /usr/include/bits/sigthread.h /usr/include/bits/sockaddr.h
profile.o: /usr/include/bits/socket.h /usr/include/bits/stat.h
profile.o: /usr/include/bits/stdio_lim.h /usr/include/bits/time.h
profile.o: /usr/include/bits/types.h /usr/include/bits/uio.h
profile.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
profile.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
profile.o: /usr/include/bits/xopen_lim.h /usr/include/ctype.h
profile.o: /usr/include/endian.h /usr/include/errno.h /usr/include/features.h
profile.o: /usr/include/_G_config.h /usr/include/gconv.h /usr/include/getopt.h
profile.o: /usr/include/gnu/stubs.h /usr/include/libio.h /usr/include/limits.h
profile.o: /usr/include/linux/errno.h /usr/include/linux/limits.h
profile.o: /usr/include/math.h /usr/include/netdb.h /usr/include/netinet/in.h
profile.o: /usr/include/pthread.h /usr/include/rpc/netdb.h
profile.o: /usr/include/sched.h /usr/include/signal.h /usr/include/stdint.h
profile.o: /usr/include/stdio.h /usr/include/stdlib.h /usr/include/string.h
profile.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
profile.o: /usr/include/sys/socket.h /usr/include/sys/stat.h
profile.o: /usr/include/sys/sysmacros.h /usr/include/sys/types.h
profile.o: /usr/include/sys/uio.h /usr/include/time.h /usr/include/unistd.h
profile.o: /usr/include/wchar.h /usr/include/xlocale.h
profile.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/limits.h
profile.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
profile.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
profile.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/syslimits.h
