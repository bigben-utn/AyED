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

bool criterioCreciente(t_mio elementoAComparar, t_mio elementoAInsertar) { return elementoAComparar > elementoAInsertar; }


int insertarOrdenado(t_mio vector[], int& tamagno_logico, t_mio elemento, bool (*criterio)(t_mio, t_mio)) {
    int index;

    if (TAMAGNO_MAXIMO_VECTOR < tamagno_logico + 1) {
        index = -1;
    } else {
        index = 0;
        bool dispuesto = false;
        while (index < tamagno_logico && dispuesto == false) {
            if (criterio(vector[index], elemento)) {
                dispuesto = true;
            } else {
                index++;
            }
        }

        t_mio aux_1 = elemento;
        t_mio aux_2 = elemento;     // Para caso que el elemento esté dispuesto para ser el último elemento del arreglo según el ordenamiento
        for (int j=index; j<tamagno_logico; j++) {
            aux_2 = vector[j];
            vector[j] = aux_1;
            aux_1 = aux_2;
        }
        vector[tamagno_logico] = aux_2;

        tamagno_logico++;
    }

    return index;
}