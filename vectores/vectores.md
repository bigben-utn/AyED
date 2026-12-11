Arreglo: Colección homogénea de datos

Clasificación según dimensión:
    - dim = 1: Vector
    - dim = 2: Tabla
    - dim >= 2: Matriz

Caso particular: Arreglo de tres dimensiones
    - Según lo expuesto se le llama matriz
    - Se debe establecer una convención, que imponga un sentido lógico a cada dimensión
      Propongo el siguiente ordenamiento:
        mi_tipo matriz[filas][columnas][profundidad]
    
    - Memo: Esto se recuerda por álgebra, imaginando la matriz como un cubo cuadriculado en el espacio xyz respetando el sistema dextrógira con z entrante al plano de visión
    - Memo: Respetando la notación mundial, los vectores se expresan verticalmente, como varias filas y una columna. Por lo tanto para los vectores se usan mi_tipo vector[filas]. Los otros salen intuitivamente (sigue columnas, sigue profundidad, en ese orden)

Métodos de Ordenamiento:
    - Burbujeo Optimizado: Con un doble bucle exacto recorre el vector sucesivas veces...
        Tras cada iteración del macro-bucle se asegura la presencia de el número más alto analizado, en el extremo modificado en la iteración
        Es optimizado porque en cada iteración, dada la garantía mencionada, no se vuelven a analizar los números más altos ya analizados anteriormente y ordenados a nivel global (o sea, con un ordenamiento que coincide con el estado final del vector ordenado).

Patrones Algorítmicos (operaciones básicas) sobre Arreglos:
    - Patrones de Búsqueda:
        1. Busqueda Secuencial
        2. Busqueda Binaria (PRE: Vector ordenado)
        3. Busqueda Directa (A diferencia de las anteriores, busca un elemento a partir de un índice)
    - Patrones de Ordenamiento
        1. Ordenamiento por Burbujeo