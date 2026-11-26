CC = gcc

CFLAGS = -Wall -std=c99

SRC = src/conversores.c src/testes.c src/cli.c src/automato.c src/main.c

EXEC = programa.exe

all: $(EXEC)

$(EXEC): $(SRC) $(CC) $(CFLAGS) $(SRC) -o $(EXEC)

clean: del /Q *.exe 2>nul || rm -f $(EXEC)

.PHONY: all clean