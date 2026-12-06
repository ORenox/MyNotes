Cambiamos 

Cuando dividimos dos matrices de tamaño $(n \times n)$ en 4 submatrices de tamaño $(\frac{n}{2} \times \frac{n}{2})$:

- **Método Tradicional $(n^{3})$:** Realiza **8 multiplicaciones** y 4 sumas de bloques.
$$
    \begin{align*} C_{11} &= A_{11}B_{11} + A_{12}B_{21} \\ C_{12} &= A_{11}B_{12} + A_{12}B_{22} \\ C_{21} &= A_{21}B_{11} + A_{22}B_{21} \\ C_{22} &= A_{21}B_{12} + A_{22}B_{22} \end{align*}
$$

- **Método de Strassen:** Mediante una ingeniosa manipulación algebraica, Strassen define 7 productos intermedios ($(P_{1}) a (P_{7})$). Esto reduce el trabajo a **7 multiplicaciones** y 18 sumas/restas de bloques.

| Característica                                   | Método Tradicional $(n^{3})$                  | Algoritmo de Strassen                                      |
| ------------------------------------------------ | --------------------------------------------- | ---------------------------------------------------------- |
| **Ecuación de recurrencia**                      | $(T(n) = 8T(\frac{n}{2}) + \mathcal{O}(n^2))$ | $(T(n) = 7T(\frac{n}{2}) + \mathcal{O}(n^2))$              |
| **Complejidad Temporal**                         | $\mathcal{O}(n^3)$                            | $\mathcal{O}(n^{\log_2 7}) \approx \mathcal{O}(n^{2.807})$ |
| **Multiplicaciones escalares** (para \(n=1024\)) | $\approx 1,073,741,824$                       | $\approx 282,475,249 (un 73\% menos)$                      |

![[Pasted image 20261011183017.png]]


![[Pasted image 20261011183027.png]]

**Libro CRLS**
![[Pasted image 20261011180313.png]]{width=196}

![[Pasted image 20261011180336.png]]


# 3. El comportamiento en el mundo real (Trade-offs)

Aunque $\mathcal{O}(n^{2.807})$ es asintóticamente menor que $\mathcal{O}(n^3)$, Strassen no siempre es la mejor opción debido a tres factores críticos:

- **El umbral de cruce (Crossover Point):** Las 18 sumas/restas adicionales de Strassen añaden una "constante oculta" alta. Para matrices pequeñas (ej. $n < 64$ or $n < 128$), el coste de gestionar tantas sumas y crear submatrices en memoria supera el ahorro de las multiplicaciones. El método tradicional es más rápido en esos casos.
- **Uso de memoria (Espacio):** El método tradicional puede trabajar sobre la misma memoria de salida con complejidad espacial $(\mathcal{O}(1))$ adicional. Strassen, por su naturaleza recursiva, requiere crear matrices temporales para almacenar los resultados de $(P_1 \dots P_7)$, elevando la complejidad espacial a $(\mathcal{O}(n^2))$.
- **Caché y Localidad de Datos:** El método tradicional (especialmente si se optimiza mediante técnicas de _Loop Blocking_ o transposición) aprovecha de forma excelente la memoria caché del procesador porque accede a los datos de manera secuencial. Strassen rompe constantemente la localidad al saltar entre submatrices.

# ¿Cómo lo optimizan las librerías de producción?

Librerías de alto rendimiento como **BLAS**, **LAPACK** o **Eigen** no usan Strassen puro. Utilizan un enfoque **híbrido**: aplican Strassen de forma recursiva para matrices gigantescas, pero en el momento en que los bloques bajan de un tamaño crítico (por ejemplo, matrices de $(128 \times 128)$, detienen la recursión y ejecutan el método tradicional optimizado con instrucciones vectoriales de hardware (AVX/SIMD).


# La librería estándar e indiscutible para operar con matrices en Python es ==**NumPy**==.

Es el estándar de la industria debido a que sus operaciones están implementadas en C y Fortran, lo que la hace **extremadamente rápida** y eficiente en el uso de memoria comparada con las listas nativas de Python.

---