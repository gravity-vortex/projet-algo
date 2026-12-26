CFLAGS = -Wall -Wextra -g
OBJ_DIR = ../obj
BIN_DIR = ../bin
OBJS = $(OBJ_DIR)/main.o $(OBJ_DIR)/interface.o $(OBJ_DIR)/boissons.o $(OBJ_DIR)/caisse.o $(OBJ_DIR)/stats.o

all:  $(BIN_DIR)/distributeur

directories:
	mkdir -p $(OBJ_DIR) $(BIN_DIR)

 $(BIN_DIR)/distributeur: directories $(OBJS)
		gcc $(OBJS) -o $(BIN_DIR)/distributeur

$(OBJ_DIR)/main.o: main.c interface.h boissons.h caisse.h stats.h
		gcc $(CFLAGS) -c main.c -o $(OBJ_DIR)/main.o

$(OBJ_DIR)/interface.o: interface.c interface.h boissons.h caisse.h stats.h
		gcc $(CFLAGS) -c interface.c -o $(OBJ_DIR)/interface.o

$(OBJ_DIR)/boissons.o: boissons.c boissons.h
		gcc $(CFLAGS) -c boissons.c -o $(OBJ_DIR)/boissons.o

$(OBJ_DIR)/caisse.o: caisse.c caisse.h
		gcc $(CFLAGS) -c caisse.c -o $(OBJ_DIR)/caisse.o

$(OBJ_DIR)/stats.o: stats.c stats.h interface.h boissons.h caisse.h
		gcc $(CFLAGS) -c stats.c -o $(OBJ_DIR)/stats.o

clean:
		rm -f $(OBJS) $(BIN_DIR)/distributeur

.PHONY: all clean directories
