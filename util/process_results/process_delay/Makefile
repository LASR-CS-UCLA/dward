.SUFFIXES: .c .o

INCLUDE = 

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = process_delay.o

SRCS = $(OBJS:.o=.c) 

ALL = process_delay

all: $(ALL)

process_delay: $(OBJS)
	$(GCC) -o process_delay $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o process_delay

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.
