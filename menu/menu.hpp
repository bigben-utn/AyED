#ifndef MENU_HPP
#define MENU_HPP

#include "../globals.hpp"
#include <conio.h>
#include <iostream>
#include <string.h>

#define STR_SIZE 30

using namespace std;

struct Opcion {
    void (*callback)(t_mio*, int*);
    char rotulo[STR_SIZE];

    t_mio* arg_vector;
    int* arg_tam_log_vector;
};

void mostrarOpciones(char titulos_opciones[][STR_SIZE], int cantidad_opciones);
int leerOpcion(char titulos_opciones[][STR_SIZE], int cantidad_opciones);
void gestionarOpciones(Opcion opciones[], int cantidad_opciones);

#endif