#include "globals.hpp"
#include <windows.h>
#include "menu/menu.hpp"
#include "vectores/operaciones.hpp"
#include "archivos/archivos.hpp"

#define PATH_REL_ARCHIVO "archivos/gato.miaw"

t_mio vector_general[TAMAGNO_MAXIMO_VECTOR] = {0};
int tamagno_logico_vector_general = 0;

void mostrarTildes();
void menu_construirVector(t_mio vector[], int* tamagno_logico);

void callback_a() {
    cout << "Presionaste la letra A de Animal" << endl;
}

void callback_b() {
    cout << "Presionaste la letra B de Brahama" << endl;
}

void completarOpciones(Opcion opciones[]) {
    strcpy(opciones[0].rotulo, "Construir vector general");
    opciones[0].callback = menu_construirVector;
    opciones[0].arg_vector = vector_general;
    opciones[0].arg_tam_log_vector = &tamagno_logico_vector_general;
}

int main() {
    mostrarTildes();
    
    Opcion opciones[CANTIDAD_OPCIONES];
    completarOpciones(opciones);
    gestionarOpciones(opciones, CANTIDAD_OPCIONES);

    // menu_construirVector(vector_general, &tamagno_logico_vector_general);

    return 0;
}

// - - -

void mostrarTildes() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
}

void menu_construirVector(t_mio vector[], int* tamagno_logico) {
    cout << "Ingrese el tamagno lógico deseado del vector: ";
    int tam_log_deseado;
    cin >> tam_log_deseado;

    DataVector data_vector = {.vector=vector, .tamagno_logico=tamagno_logico, .valor_vacio=0, .valor_maximo=50};
    inicializar_vector(data_vector, tam_log_deseado, 0);
    generar_vector(data_vector);
    mostrar_vector(vector, *data_vector.tamagno_logico);
}