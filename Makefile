# Para compilar y ejecutar el proyecto: make

SRCS := main.cpp saludo.cpp

all: $(SRCS)
	@g++ $^ -o a.out
	@./a.out

.PHONY: all