.SUFFIXES: .c .o 

GCC = gcc

INCLUDE = -I../include/shared -I../configure
CFLAGS = -g -c -Wall $(INCLUDE)
COMPILE.c=$(GCC) $(CFLAGS) $(INCLUDE)

SRCS = hash.c functions.c

ALL:  hash.o functions.o

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o 

FORCE:

depend:
	makedepend $(CFLAGS) $(SRCS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.	


functions.o: ../include/shared/functions.h /usr/include/alloca.h
functions.o: /usr/include/bits/endian.h /usr/include/bits/pthreadtypes.h
functions.o: /usr/include/bits/sched.h /usr/include/bits/select.h
functions.o: /usr/include/bits/sigset.h /usr/include/bits/time.h
functions.o: /usr/include/bits/types.h /usr/include/bits/waitflags.h
functions.o: /usr/include/bits/waitstatus.h /usr/include/ctype.h
functions.o: /usr/include/endian.h /usr/include/features.h
functions.o: /usr/include/gnu/stubs.h /usr/include/stdlib.h
functions.o: /usr/include/string.h /usr/include/sys/cdefs.h
functions.o: /usr/include/sys/select.h /usr/include/sys/sysmacros.h
functions.o: /usr/include/sys/types.h /usr/include/time.h
functions.o: /usr/include/xlocale.h
functions.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
hash.o: ../include/shared/constants.h ../include/shared/hash.h
hash.o: /usr/include/alloca.h /usr/include/bits/endian.h
hash.o: /usr/include/bits/huge_val.h /usr/include/bits/local_lim.h
hash.o: /usr/include/bits/mathcalls.h /usr/include/bits/mathdef.h
hash.o: /usr/include/bits/nan.h /usr/include/bits/posix1_lim.h
hash.o: /usr/include/bits/posix2_lim.h /usr/include/bits/pthreadtypes.h
hash.o: /usr/include/bits/sched.h /usr/include/bits/select.h
hash.o: /usr/include/bits/sigset.h /usr/include/bits/stdio_lim.h
hash.o: /usr/include/bits/time.h /usr/include/bits/types.h
hash.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
hash.o: /usr/include/bits/wchar.h /usr/include/bits/wordsize.h
hash.o: /usr/include/bits/xopen_lim.h /usr/include/endian.h
hash.o: /usr/include/features.h /usr/include/_G_config.h /usr/include/gconv.h
hash.o: /usr/include/gnu/stubs.h /usr/include/libio.h /usr/include/limits.h
hash.o: /usr/include/linux/limits.h /usr/include/math.h /usr/include/stdlib.h
hash.o: /usr/include/string.h /usr/include/sys/cdefs.h
hash.o: /usr/include/sys/select.h /usr/include/sys/sysmacros.h
hash.o: /usr/include/sys/types.h /usr/include/time.h /usr/include/wchar.h
hash.o: /usr/include/xlocale.h
hash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/limits.h
hash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
hash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
hash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdio.h
hash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/syslimits.h
