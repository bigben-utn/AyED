#include "menu.hpp"

#define STR_SIZE 15

void mostrarOpciones(char opciones[][STR_SIZE], int cantidad_opciones) {
    for (int i=0; i < cantidad_opciones; i++) {
        cout << ('a' + (char)i) << ": " << opciones[i] << endl;
    }

    cout << endl;
}

char leerOpcion() {
    const int cantidad_opciones = 3;
    char opciones[cantidad_opciones][STR_SIZE] = {"Opcion A", "Opcion B", "Opcion C"};

    mostrarOpciones(opciones, cantidad_opciones);
    
    char caracter_leido;
    do {
        caracter_leido = getch();
    } while (caracter_leido < 'a' || caracter_leido > 'a' + (char)cantidad_opciones);

    return caracter_leido;
}

void gestionarOpciones() {
    char opcion = leerOpcion();
    switch (opcion) {
        case 'a':
        case 'A':
            cout << "Presionaste A";
            break;
        case 'b':
        case 'B':
            cout << "Presionaste B";
            break;
        case 'c':
        case 'C':
            cout << "Presionaste C";
            break;
    }
}