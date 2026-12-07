# Makefile do projeto Biblioteca PC1

CC = gcc#Aqui o CC está definindo que o compilador em C gera o gcc.
CFLAGS = -Wall -Wextra -Iinclude
TARGET = biblioteca
SRCS = src/main.c src/livro.c src/vetor.c src/arquivo.c src/utils.c

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) livros.dat