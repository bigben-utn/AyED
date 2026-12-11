#include "menu.hpp"

void mostrarOpciones(char titulos_opciones[][STR_SIZE], int cantidad_opciones) {
    for (int i=0; i < cantidad_opciones; i++) {
        cout << (char)('a' + (char)i) << ": " << titulos_opciones[i] << endl;
    }

    cout << endl;
}

int leerOpcion(char titulos_opciones[][STR_SIZE], int cantidad_opciones) {
    mostrarOpciones(titulos_opciones, cantidad_opciones);
    
    char caracter_leido;
    do {
        caracter_leido = getch();
        if (caracter_leido == 27) {
            return -1;
        }
    } while (caracter_leido < 'a' || caracter_leido > 'a' + (char)cantidad_opciones);

    return (int)(caracter_leido - 'a');
}

void gestionarOpciones(Opcion opciones[], int cantidad_opciones) {
    char titulos_opciones[cantidad_opciones][STR_SIZE];
    for (int i=0; i < cantidad_opciones; i++) {
        strcpy(titulos_opciones[i], opciones[i].rotulo);
    }

    int indice_opcion;
    while (true) {
        system("cls");
        indice_opcion = leerOpcion(titulos_opciones, cantidad_opciones);
        if (indice_opcion == -1)
            return;

        Opcion* opcion = &opciones[indice_opcion];
        opcion->callback(opcion->arg_vector, opcion->arg_tam_log_vector);

        cout << "Presioná cualquier letra para seguir interactuando con el menú" << endl;
        getch();
    }
}