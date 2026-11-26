CFLAGS=-g -O0  

main: main.c  loop.c
	sparc-elf-gcc $^ $(CFLAGS)  -o $@

tsim: main
	tsim-leon3 ./$^
 
clean:
	rm  -rf main
