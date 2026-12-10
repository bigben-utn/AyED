#include <windows.h>
#include "menu/menu.hpp"

#define CANTIDAD_OPCIONES 2

void mostrarTildes();

void callback_a() {
    cout << "Presionaste la letra A de Animal" << endl;
}

void callback_b() {
    cout << "Presionaste la letra B de Brahama" << endl;
}

void completarOpciones(Opcion opciones[]) {
    strcpy(opciones[0].rotulo, "Opcion A");
    opciones[0].callback = callback_a;

    strcpy(opciones[1].rotulo, "Opcion B");
    opciones[1].callback = callback_b;
}

int main() {
    mostrarTildes();
    
    Opcion opciones[CANTIDAD_OPCIONES];
    completarOpciones(opciones);
    gestionarOpciones(opciones, CANTIDAD_OPCIONES);

    return 0;
}

// - - -

void mostrarTildes() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
}