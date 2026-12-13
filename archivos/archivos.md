

# Apertura de Archivos

> FILE* f = fopen("archivo.dat", modo);

### Modos:

- **w**: Para escritura, elimina el archivo y luego lo crea (borrando su contenido)
- **a**: Para escritura a partir del último elemento, idem *w*
- **r**: Para lectura a partir del primer elemento, debe existir el archivo

- ***X*+**: Conserva *X* y además agrega el modo faltante. En relación a eliminación/creación/truncado de archivo, replica isomórficamente el funcionamiento de *X*

- **t**: Para archivos de texto, es el modo por defecto
- **b**: Para archivos binarios

> *Ejemplo*: fopen("archivo.dat", **"rb+"**);

### Firma:
La función retorna un puntero nulo en caso de errores (equivalentemente se lo coteja con *nullptr* o *NULL*)

# Clausura de Archivos
> fclose(f);

# Lectura de Archivos
> int numero_leido; <br>
> fread(&numero_leido, sizeof(int), 1, f);

- *&numero_leido* -> Es la dirección de memoria en la que se almacenará el flujo de datos leídos del archivo
- *sizeof(int)* -> Es el tamaño de cada registro en el que se divide el archivo (para la cursada el archivo es homogéneo, también califica como homogéneo si esta formado por registros tipo structs)
- *f* -> Es el puntero al tipo FILE, devuelto por la función fopen()
- *1* -> Es la cantidad de registros que se almacenaran a partir de la dirección de memoria indicada por *&numero_leido*, para tipos de datos primitivos se usa la unidad, pero para tipos de datos derivados que representan colecciones estáticas, es decir para los arreglos, sí tiene sentido usar un otro número, por ejemplo...

> int numeros_leidos[5]; <br>
> fread(numeros_leidos, sizeof(int), 5, f);

***Notita***: El operador de dirección se usa para datos simples (los primitivos que no pueden dividirse en otros datos más elementales). En este caso no es necesario porque numeros_leidos en sí es un puntero, es decir que en sí ya aloja una dirección de memoria (para más información, visitar ***punteros.md*** dentro de esta misma carpeta)

# Escritura de Archivos
> char caracter_a_escribir = 'H'; <br>
> fwrite(&caracter_a_escribir, sizeof(char), 1, f);

> char* 