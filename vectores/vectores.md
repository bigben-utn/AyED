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