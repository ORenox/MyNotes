1. **Representación del Árbol en un Vector**

Aunque el algoritmo visualiza los datos como un árbol binario, **no utiliza punteros**. En su lugar, usa un simple vector (`std::vector<int>`). Las posiciones de los nodos se calculan mediante operaciones matemáticas basadas en el índice del nodo padre `i`:

- **Hijo izquierdo:** `2 * i + 1`
- **Hijo derecho:** `2 * i + 2`
- **Nodo padre:** `(i - 1) / 2`



2. **Función `heapify` (El Motor del Algoritmo)**

Esta función se encarga de que un subárbol cumpla con la propiedad de un **Max-Heap** (donde el padre siempre es mayor o igual que sus hijos).

- **Detección del mayor:** Inicialmente asume que la raíz (`i`) es el elemento más grande. Luego, compara de forma secuencial con el hijo izquierdo y el derecho (si existen dentro del límite `n`).
- **El Intercambio:** Si detecta que uno de los hijos es mayor que la raíz, actualiza la variable `mayor` y ejecuta `std::swap(arr[i], arr[mayor])`.
- **Efecto Dominó (Recursión):** Al mover un elemento hacia abajo, es posible que rompa el orden del subárbol inferior. Por eso, se llama recursivamente a `heapify(arr, n, mayor)` para seguir empujando el elemento hacia abajo hasta su posición correcta.


3. **Función `heapSort` (El Flujo Principal)**

Esta función coordina el ordenamiento en dos fases consecutivas:

Fase A: Construcción del Montículo (`Build Max-Heap`)


```cpp
for (int i = n / 2 - 1; i >= 0; i--) {
    heapify(arr, n, i);
}
```

Usa el código con precaución.

- **¿Por qué empieza en `n / 2 - 1`?** Los elementos desde `n / 2` hasta el final son hojas del árbol (nodos sin hijos). Las hojas ya cumplen la propiedad de Max-Heap de forma individual.
- Este bucle va desde el último nodo con hijos hacia atrás hasta llegar a la raíz (`0`), llamando a `heapify`. Al terminar este bloque, **el elemento más grande de todo el vector garantizadamente estará en el índice `0`**.

Fase B: Extracción y Reducción

```cpp
for (int i = n - 1; i > 0; i--) {
    std::swap(arr[0], arr[i]);
    heapify(arr, i, 0);
}
```

Usa el código con precaución.

- **Extracción:** Intercambia `arr[0]` (el valor máximo actual) con `arr[i]` (el último elemento disponible del vector). Al hacer esto, el número más grande queda "guardado" en su posición final correcta.
- **Reducción:** En la siguiente iteración, el tamaño considerado del montículo se reduce (parámetro `i` en `heapify`). El elemento que acabamos de mandar al final queda congelado y ya no se mueve.
- **Restauración:** La nueva raíz (`arr[0]`) probablemente sea un número pequeño que rompe el orden, por lo que se llama a `heapify(arr, i, 0)` para que vuelva a flotar el siguiente valor más grande hacia la cima.

---