#include "operaciones.hpp"

void inicializarVector(DataVector& data_vector, int cantidad_repeticiones, t_mio valor_inicializacion) {
    for (int i=0; i<cantidad_repeticiones; i++, (*data_vector.tamagno_logico)++) {
        data_vector.vector[i] = valor_inicializacion;
    }
}

void generarVector(DataVector& data_vector) {
   SET_RANDOM_SEED();

    for (int i=0; i<*(data_vector.tamagno_logico); i++) {
        data_vector.vector[i] = rand() % (data_vector.valor_maximo + 1);
    }
}

void mostrarVector(t_mio vector[], int tamagno_logico) {
    cout << "VECTOR" << endl;

    for (int i=0; i<tamagno_logico; i++) {
        cout << i << ": " << vector[i] << endl;
    }
}

// - - -

int efectuarBusquedaSecuencial(t_mio vector[], int tamagno_logico, int valor_buscado) {
    for (int i=0; i<tamagno_logico; i++) {
        if (vector[i] == valor_buscado)
            return i;
    }

    return -1;
}

int efectuarBusquedaBinaria(t_mio vector[], int tamagno_logico, int valor_buscado) {
    // indices
    int primero = 0;
    int ultimo = tamagno_logico - 1;
    int central = 0;
    // - - -

    while (primero <= ultimo) {
        central = (primero + ultimo) / 2;
        
        if (vector[central] == valor_buscado) {
            break;
        } else if (vector[central] < valor_buscado) {
            primero = central + 1;
        } else if (vector[central] > valor_buscado) {
            ultimo = central - 1;
        }
    }

    return -1;
}

void ordenarPorBurbuja(t_mio vector[], int tamagno_logico) {
    for (int i=0; i<tamagno_logico; i++) {
        for (int j=0; j<tamagno_logico - 1 - i; j++) {
            if (vector[j] > vector[j+1]) {
                t_mio aux = vector[j];
                vector[j] = vector[j+1];
                vector[j+1] = aux;
            }
        }
    }
}