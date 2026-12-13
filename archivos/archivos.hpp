#ifndef ARCHIVOS_HPP
#define ARCHIVOS_HPP

#include "../globals.hpp"
#include <iostream>
#include <stdio.h>

using namespace std;

int escribirNumerosEnArchivo(const char nombre[], int numeros[], int cantidad_numeros);
int leerNumerosDelArchivo(const char nombre[], int numeros[TAMAGNO_MAXIMO_VECTOR], int& tamagno_logico);

#endif