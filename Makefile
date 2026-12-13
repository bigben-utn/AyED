# Para compilar y ejecutar el proyecto: make

SRCS := main.cpp menu/menu.cpp vectores/operaciones.cpp archivos/archivos.cpp

all: build run

build: $(SRCS)
	@g++ $^ -o a.out

debug: $(SRCS)
	@g++ -g $^ -o a.out

run:
	@./a.out

.PHONY: all build run