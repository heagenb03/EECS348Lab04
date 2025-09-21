CC=gcc #Compiler used
CFLAGS= -c -Wall #Compiler flags

all: prog #executable build

prog: main.o isOdd.o #Link .o files to executable
	$(CC) -o prog main.o isOdd.o

main.o: main.c isOdd.h #Link main.o files to main.c file and isOdd.h file used
	$(CC) $(CFLAGS) -c main.c

isOdd.o: isOdd.c isOdd.h #Link isOdd.o files to isOdd.c file and isOdd.h file used
	$(CC) $(CFLAGS) -c isOdd.c

clean: #Clean command to remove .o and executable files
	rm -f prog *.o