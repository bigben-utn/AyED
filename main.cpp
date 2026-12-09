#include <windows.h>
#include "menu/menu.hpp"

void mostrarTildes();

int main() {
    mostrarTildes();
    gestionarOpciones();
    return 0;
}

// - - -

void mostrarTildes() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
}