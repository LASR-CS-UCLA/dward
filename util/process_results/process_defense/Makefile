.SUFFIXES: .c .o

INCLUDE = 

GCC = gcc
CFLAGS = -g -c $(INCLUDE)
LN = ln -s

COMPILE.c=$(GCC) $(CFLAGS) -c 
LIBS = -lm

OBJS = process_defense.o

SRCS = $(OBJS:.o=.c) 

ALL = process_defense

all: $(ALL)

process_defense: $(OBJS)
	$(GCC) -o process_defense $(OBJS) $(LIBS) 

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o process_defense

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) -- $(HDRS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.
