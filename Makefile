# compilation makefile

all: main.o
	gcc -o bran main.o

*.o: *.c
	gcc -c *.c

clean:
	rm -f bran *.o
