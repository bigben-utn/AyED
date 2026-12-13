#include "archivos.hpp"

int escribirNumerosEnArchivo(const char nombre[], int numeros[], int cantidad_numeros) {
    int error = 1;
    FILE* file = fopen(nombre, "wb");

    if (file != nullptr) {  // Pre-Condición para entrar en el subprograma (tras haber ejecutado la apertura del archivo)
        error = 0;

        fseek(file, 0, SEEK_SET);
        fwrite(numeros, sizeof(int), cantidad_numeros, file);
        fprintf(stdout, "Numeros escritos efectivamente en %s", nombre);

        fclose(file);
    }

    return error;
}

int leerNumerosDelArchivo(const char nombre[], int numeros[TAMAGNO_MAXIMO_VECTOR], int& tamagno_logico) {
    int error = 1;
    FILE* file = fopen(nombre, "rb");

    if (file != nullptr) {
        error = 0;

        int buffer;
        while ( fread(&buffer, sizeof(int), 1, file) ) {    // Devuelve 1 si exitosamente leyó y guardó en buffer. Devuelve 0 si leyó EOF 
            numeros[tamagno_logico] = buffer;
            tamagno_logico++;
        }

        fclose(file);
    }

    return error;
}