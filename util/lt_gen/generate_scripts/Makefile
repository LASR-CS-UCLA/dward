.SUFFIXES: .c .o

INCLUDE = -I./include

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = generate.o

SRCS = $(OBJS:.o=.c) 

ALL = ltgen

all: $(ALL)

ltgen: $(OBJS)
	$(GCC) -o ltgen $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o ltgen core

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.


generate.o: include/constants.h /usr/include/alloca.h
generate.o: /usr/include/bits/endian.h /usr/include/bits/pthreadtypes.h
generate.o: /usr/include/bits/sched.h /usr/include/bits/select.h
generate.o: /usr/include/bits/sigset.h /usr/include/bits/stdio_lim.h
generate.o: /usr/include/bits/time.h /usr/include/bits/types.h
generate.o: /usr/include/bits/waitflags.h /usr/include/bits/waitstatus.h
generate.o: /usr/include/bits/wchar.h /usr/include/endian.h
generate.o: /usr/include/features.h /usr/include/_G_config.h
generate.o: /usr/include/gconv.h /usr/include/gnu/stubs.h /usr/include/libio.h
generate.o: /usr/include/stdio.h /usr/include/stdlib.h
generate.o: /usr/include/sys/cdefs.h /usr/include/sys/select.h
generate.o: /usr/include/sys/sysmacros.h /usr/include/sys/types.h
generate.o: /usr/include/time.h /usr/include/wchar.h /usr/include/xlocale.h
generate.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stdarg.h
generate.o: /usr/lib/gcc-lib/i386-redhat-linux/2.96/include/stddef.h
