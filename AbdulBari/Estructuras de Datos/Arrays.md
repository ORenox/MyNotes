**Access: O(1)**
La computadora calcula la dirección de memoria exacta instantáneamente mediante una fórmula matemática básica gracias a que los elementos están contiguos.

---

**Inserción(al final): O(1)**
Si el arreglo tiene espacio disponible, simplemente se escribe en la siguiente posición libre.
**Inserción(Inicio/en medio): O(n)**
El peor escenario. Para meter un elemento en la posición `0`, primero debes desplazar un lugar a la derecha a todos los elementos existentes (n elementos).

---

**Borrado(al final): O(1)**

**Borrado(Inicio/en medio): O(n)**
Al eliminar el primer elemento, dejas un "hueco". Para mantener la contigüidad, debes recorrer todos los elementos restantes un espacio hacia la izquierda.

---

**Búsqueda: O(n)**
Si buscas un dato (ej. el número 42) y el arreglo no está ordenado, debes revisar celda por celda desde el inicio hasta el final (_Búsqueda Secuencial_).



---
**Ventajas**

**Acceso instantáneo:** Es la mejor estructura si necesitas leer elementos en posiciones aleatorias de forma masiva (ej. `arreglo[500]`).

**Eficiencia de memoria (Caché):** Al estar juntos en memoria, los procesadores modernos cargan los arreglos en la memoria caché de forma ultrarrápida (principio de localidad espacial). No desperdician espacio guardando punteros o enlaces adicionales.


**Desventajas principales**

- **Tamaño fijo:** En lenguajes de bajo nivel (como C o C++), debes definir el tamaño del arreglo al crearlo. Si se llena, no puede crecer automáticamente.
- **Costoso de modificar:** Como viste en la tabla, añadir o quitar elementos constantemente en posiciones intermedias destruye el rendimiento de la aplicación.

# Arreglos dinámicos

`list` en Python
`ArrayList` en Java
`vector` en C++
`Array` en JavaScript

- **Tamaño (Size / Length):** La cantidad de elementos reales que tiene el arreglo en un momento dado.
- **Capacidad (Capacity):** El espacio total reservado en memoria física para el arreglo estático interno.


Desventajas principales

- **Desperdicio de memoria:** Al duplicar su tamaño, si tienes un arreglo de capacidad 100,000 y solo usas 50,001 espacios, casi la mitad de la memoria reservada se queda vacía e inutilizada.
- **Costo de reubicación:** Aunque es amortizado, el proceso de copia (O(n)) puede causar pequeños retrasos temporales en aplicaciones en tiempo real (como videojuegos o sistemas médicos) si el arreglo es gigantesco.