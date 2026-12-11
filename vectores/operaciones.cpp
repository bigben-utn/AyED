#include "operaciones.hpp"

int inicializarVector(DataVector& data_vector, int cantidad_repeticiones, t_mio valor_inicializacion) {
    int error = 0;

    if ( cantidad_repeticiones > TAMAGNO_MAXIMO_VECTOR ) {
        error = 1;
    } else {
        for (int i=0; i<cantidad_repeticiones; i++) {
            data_vector.vector[i] = valor_inicializacion;
        }
    
        *data_vector.tamagno_logico = cantidad_repeticiones;
    }

    return error; 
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

int efectuarBusquedaSecuencial(t_mio vector[], int tamagno_logico, t_mio valor_buscado) {
    bool encontrado = false;

    int i=0;
    while (i < tamagno_logico && !encontrado) {
        if (vector[i] == valor_buscado)
            encontrado = true;
        else
            i++;
    }

    return encontrado ? i : -1;
}

int efectuarBusquedaBinaria(t_mio vector[], int tamagno_logico, t_mio valor_buscado) {
    // indices
    int primero = 0;
    int ultimo = tamagno_logico - 1;
    int central = 0;
    bool encontrado = false;
    // - - -

    while (primero <= ultimo && !encontrado) {
        central = (primero + ultimo) / 2;
        
        if (vector[central] == valor_buscado) {
            encontrado = true;
        } else if (vector[central] < valor_buscado) {
            primero = central + 1;
        } else {                        // Evita realizar una evaluación redundante. Adicionalmente cierra el análisis de caso completo
            ultimo = central - 1;
        }
    }

    return encontrado ? central : -1;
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

// - - -

int criterioCreciente(t_mio elementoAComparar, t_mio elementoAInsertar) { return elementoAComparar > elementoAInsertar ? 1 : 0; }


int insertarOrdenado(t_mio vector[], int& tamagno_logico, t_mio elemento, int (*criterio)(t_mio, t_mio)) {
    int index = -1;

    if (TAMAGNO_MAXIMO_VECTOR >= tamagno_logico + 1) {
        index = 0;
        while (index < tamagno_logico && !criterio(vector[index], elemento)) {
            index++;
        }

        for (int j=tamagno_logico; j>index; j--) {
            vector[j] = vector[j-1];
        }
        vector[index] = elemento;
        tamagno_logico++;
    }

    return index;
}