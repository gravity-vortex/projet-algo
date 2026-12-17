CFLAGS = -Wall -Wextra -g

all: distributeur
        $(MAKE) clean
        ./distributeur

distributeur: main.o interface.o boissons.o caisse.o stats.o
        gcc main.o interface.o boissons.o caisse.o stats.o -o distributeur

main.o: main.c interface.h boissons.h caisse.h stats.h
        gcc $(CFLAGS) -c main.c -o main.o

interface.o: interface.c interface.h
        gcc $(CFLAGS) -c interface.c -o interface.o

boissons.o: boissons.c boissons.h
        gcc $(CFLAGS) -c boissons.c -o boissons.o

caisse.o: caisse.c caisse.h
		gcc $(CFLAGS) -c caisse.c -o caisse.o

stats.o: stats.c stats.h
		gcc $(CFLAGS) -c stats.c -o stats.o

clean:
        rm -f main.o interface.o boissons.o caisse.o stats.o

.PHONY: all clean