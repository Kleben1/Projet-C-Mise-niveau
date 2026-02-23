# Variables
CC=gcc
CFLAGS=-Wall -Wextra -std=c11
EXEC=password_generator

# La cible 'all' est celle exécutée par défaut quand on tape 'make'
all: $(EXEC)

$(EXEC): main.o generator.o
	$(CC) -o $(EXEC) main.o generator.o

# Note : Toujours une TABULATION avant $(CC), jamais d'espaces !
main.o: main.c generator.h
	$(CC) -o main.o -c main.c $(CFLAGS)

generator.o: generator.c generator.h
	$(CC) -o generator.o -c generator.c $(CFLAGS)

clean:
	rm -rf *.o

mrproper: clean
	rm -rf $(EXEC)