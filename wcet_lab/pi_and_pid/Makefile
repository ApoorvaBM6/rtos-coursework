CFLAGS=-g -O0


PROG=pi
#PROG=pid
$(PROG): $(PROG).c
	sparc-elf-gcc $^ $(CFLAGS)  -o $@

tsim: $(PROG)
	tsim-leon3 ./$^
	
boundt: $(PROG)
	boundt_sparc -device=v8e   ./$^ main

clean:
	rm  -rf $(PROG)
