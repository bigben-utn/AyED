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

int buscarSecuencialmente(t_mio vector[], int tamagno_logico, int valorBuscado) {
    for (int i=0; i<tamagno_logico; i++) {
        if (vector[i] == valorBuscado)
            return i;
    }

    return -1;
}