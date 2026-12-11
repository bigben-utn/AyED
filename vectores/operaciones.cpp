#include "operaciones.hpp"

void inicializar_vector(DataVector& data_vector, int cantidad_repeticiones, t_mio valor_inicializacion) {
    for (int i=0; i<cantidad_repeticiones; i++, (*data_vector.tamagno_logico)++) {
        data_vector.vector[i] = valor_inicializacion;
    }
}

void generar_vector(DataVector& data_vector) {
   SET_RANDOM_SEED();

    for (int i=0; i<*(data_vector.tamagno_logico); i++) {
        data_vector.vector[i] = rand() % (data_vector.valor_maximo + 1);
    }
}

void mostrar_vector(t_mio vector[], int tamagno_logico) {
    cout << "VECTOR" << endl;

    for (int i=0; i<tamagno_logico; i++) {
        cout << i << ": " << vector[i] << endl;
    }
}