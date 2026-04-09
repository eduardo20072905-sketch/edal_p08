#Compilador
CC = gcc

#Banderas de compilación
CFLAGS = -Wall -Wextra -Iinclude 
#el guion "i" busca todos los archivos .h

#archivos a compilar
SRC=src/*.c main.c

#Nombre del ejecutable
TARGET=lista_ligada

#Regla principal para compilar
all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

#Regla para ejecutar
run: all
	./$(TARGET)

#Regla para borrar archivos generados al compilar
clean:
	rm -f $(TARGET)