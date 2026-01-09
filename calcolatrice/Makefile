all: main

clean: main main.o operazioni.o
	rm -rf main main.o operazioni.o

main: main.o operazioni.o operazioni.h
	gcc -o main main.o operazioni.o

main.o: main.c
	gcc -c -o main.o main.c

operazioni.o: operazioni.c operazioni.h
	gcc -c -o operazioni.o operazioni.c