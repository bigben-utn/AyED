#ifndef OPERACIONES_VECTORES_HPP
#define OPERACIONES_VECTORES_HPP

#include "../globals.hpp"
#include <iostream>
#include <cstdlib>

#define MODO_PRUEBAS_ACTIVADO 1
#define SEMILLA_RANDOM_PRUEBA 1
#define SET_RANDOM_SEED() do {MODO_PRUEBAS_ACTIVADO ? srand(SEMILLA_RANDOM_PRUEBA) : srand(time(0)); } while (0)
#define TAMAGNO_MAXIMO_VECTOR 100
typedef int t_mio;

using namespace std;

struct DataVector {     // Vale para inicializar_vector, generar_vector
    t_mio* vector;
    int* tamagno_logico;
    t_mio valor_vacio;
    t_mio valor_maximo;
};

// Primitivas: Funciones que implementan operaciones básicas para trabajar con los vectores

int inicializarVector(DataVector& data_vector, int cantidad_repeticiones, t_mio valor_inicializacion);
void generarVector(DataVector& data_vector);
void mostrarVector(t_mio vector[], int tamagno_logico);

int efectuarBusquedaSecuencial(t_mio vector[], int tamagno_logico, t_mio valor_buscado);
int efectuarBusquedaBinaria(t_mio vector[], int tamagno_logico, t_mio valor_buscado);

void ordenarPorBurbuja(t_mio vector[], int tamagno_logico);

bool criterioCreciente(t_mio elementoAComparar, t_mio elementoAInsertar);
int insertarOrdenado(t_mio vector[], int& tamagno_logico, t_mio elemento, bool (*criterio)(t_mio, t_mio));

#endif