.SUFFIXES: .c .o 

GCC = gcc

INCLUDE = -I../include/shared -I../configure
CFLAGS = -g -c -Wall $(INCLUDE)
COMPILE.c=$(GCC) $(CFLAGS) $(INCLUDE)

SRCS = hash.c

ALL:  hash.o

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o 

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.	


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
hash.o: /usr/include/linux/limits.h /usr/include/math.h /usr/include/stdio.h
hash.o: /usr/include/stdlib.h /usr/include/string.h /usr/include/sys/cdefs.h
hash.o: /usr/include/sys/select.h /usr/include/sys/sysmacros.h
hash.o: /usr/include/sys/types.h /usr/include/time.h /usr/include/wchar.h
hash.o: /usr/include/xlocale.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/limits.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
hash.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/syslimits.h
