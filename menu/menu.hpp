#ifndef MENU_HPP
#define MENU_HPP

#include <conio.h>
#include <iostream>
#include <string.h>

#define STR_SIZE 30

using namespace std;

struct Opcion {
    void (*callback)(void);
    char rotulo[STR_SIZE];
};

void mostrarOpciones(char titulos_opciones[][STR_SIZE], int cantidad_opciones);
int leerOpcion(char titulos_opciones[][STR_SIZE], int cantidad_opciones);
void gestionarOpciones(Opcion opciones[], int cantidad_opciones);

#endif