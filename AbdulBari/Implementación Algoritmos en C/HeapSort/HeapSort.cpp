#include <iostream>
#include <vector>

// Mantiene la propiedad de Max-Heap para un subárbol con raíz en el índice i
void heapify(std::vector<int>& arr, int n, int i) {
    int mayor = i;          // Inicializar el mayor como la raíz
    int izq = 2 * i + 1;    // Hijo izquierdo
    int der = 2 * i + 2;    // Hijo derecho

    // Si el hijo izquierdo existe y es mayor que la raíz
    if (izq < n && arr[izq] > arr[mayor]) {
        mayor = izq;
    }

    // Si el hijo derecho existe y es mayor que el mayor actual
    if (der < n && arr[der] > arr[mayor]) {
        mayor = der;
    }

    // Si el mayor no es la raíz, se intercambian y se continúa aplicando heapify
    if (mayor != i) {
        std::swap(arr[i], arr[mayor]);
        
        // Llamada recursiva para estabilizar el subárbol afectado
        heapify(arr, n, mayor);
    }
}

// Función principal para ordenar el arreglo
void heapSort(std::vector<int>& arr) {
    int n = arr.size();

    // 1. Construir el Max-Heap (reorganizar el arreglo)
    // Se empieza desde el último nodo que tiene hijos hacia la raíz
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    // 2. Extraer elementos uno a uno del montículo
    for (int i = n - 1; i > 0; i--) {
        // Mover la raíz actual (el máximo) al final del arreglo
        std::swap(arr[0], arr[i]);

        // Llamar a heapify en el montículo reducido para restablecer el orden
        heapify(arr, i, 0);
    }
}

// Función auxiliar para imprimir el arreglo
void imprimirArreglo(const std::vector<int>& arr) {
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

int main() {
    std::vector<int> datos = {12, 11, 13, 5, 6, 7};

    std::cout << "Arreglo original: ";
    imprimirArreglo(datos);

    heapSort(datos);

    std::cout << "Arreglo ordenado: ";
    imprimirArreglo(datos);

    return 0;
}