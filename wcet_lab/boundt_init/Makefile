CC = sparc-elf-gcc
CFLAGS = -g -O0 -Iinclude

PROG = main

SRC = src/main.c src/routines.c

HEADERS = include/types.h include/routines.h

ANALYSIS = analysis

# Default target
all: $(PROG)

$(PROG): $(SRC) $(HEADERS)
	$(CC) $(SRC) $(CFLAGS)  -o $@

 
	
Count25: $(PROG)
	boundt_sparc -device=v8e     ./$(PROG) Count25
	
main1: $(PROG)
	boundt_sparc -device=v8e     ./$(PROG) main
	
main2: $(PROG)
	boundt_sparc -device=v8e  -stack_path -dot $(ANALYSIS)/graphs.dot    -assert $(ANALYSIS)/assertions.txt    ./$^ main
	


clean:
	rm  -rf $(PROG)  $(ANALYSIS)/graph*
