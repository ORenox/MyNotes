#include<iostream>

#include<vector>

using namespace std;

// Alias para representar matrices dinámicas de forma limpia
typedef vector<vector<int>> Matrix;


// Función auxiliar para sumar dos matrices
Matrix sumar(const Matrix& A, const Matrix& B, int n) {
    Matrix C(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    return C;
}


// Función auxiliar para restar dos matrices
Matrix restar(const Matrix& A, const Matrix& B, int n) {
    Matrix C(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
    return C;
}


// Implementación del Algoritmo de Strassen
Matrix strassen(const Matrix& A, const Matrix& B, int n) {
    // Caso base: si la matriz es de 1x1, multiplicamos directamente
    if (n == 1) {
        Matrix C(1, vector<int>(1));
        C[0][0] = A[0][0] * B[0][0];
        return C;
    }

    int k = n / 2;

    // Inicialización de submatrices de tamaño (n/2) x (n/2)
    Matrix a11(k, vector<int>(k)), a12(k, vector<int>(k)), a21(k, vector<int>(k)), a22(k, vector<int>(k));
    Matrix b11(k, vector<int>(k)), b12(k, vector<int>(k)), b21(k, vector<int>(k)), b22(k, vector<int>(k));

    // Dividir las matrices originales A y B en 4 cuadrantes

    //
    //|  i= 0 hasta k | i = 0 hasta k
    //|  j= 0 hasta k | j = k hasta k+j          
    //|--------------------------
    //|  i=k hasta i+k| i = k hasta i+k
    //|  j= 0 hasta k | j = k hasta k+j        
    //|            
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            a11[i][j] = A[i][j];
            a12[i][j] = A[i][j + k];
            a21[i][j] = A[i + k][j];
            a22[i][j] = A[i + k][j + k];

            b11[i][j] = B[i][j];
            b12[i][j] = B[i][j + k];
            b21[i][j] = B[i + k][j];
            b22[i][j] = B[i + k][j + k];
        }
    }

    // Calcular las 7 fórmulas de Strassen de manera recursiva
    Matrix P1 = strassen(sumar(a11, a22, k), sumar(b11, b22, k), k);  // P1 = (a11 + a22) * (b11 + b22)
    Matrix P2 = strassen(sumar(a21, a22, k), b11, k);                 // P2 = (a21 + a22) * b11
    Matrix P3 = strassen(a11, restar(b12, b22, k), k);                 // P3 = a11 * (b12 - b22)
    Matrix P4 = strassen(a22, restar(b21, b11, k), k);                 // P4 = a22 * (b21 - b11)
    Matrix P5 = strassen(sumar(a11, a12, k), b22, k);                 // P5 = (a11 + a12) * b22
    Matrix P6 = strassen(restar(a21, a11, k), sumar(b11, b12, k), k);  // P6 = (a21 - a11) * (b11 + b12)
    Matrix P7 = strassen(restar(a12, a22, k), sumar(b21, b22, k), k);  // P7 = (a12 - a22) * (b21 + b22)

    // Agrupar los resultados parciales en los cuadrantes de la matriz destino C
    Matrix c11 = sumar(restar(sumar(P1, P4, k), P5, k), P7, k); // c11 = P1 + P4 - P5 + P7
    Matrix c12 = sumar(P3, P5, k);                               // c12 = P3 + P5
    Matrix c21 = sumar(P2, P4, k);                               // c21 = P2 + P4
    Matrix c22 = sumar(restar(sumar(P1, P3, k), P2, k), P6, k); // c22 = P1 + P3 - P2 + P6

    // Unir los 4 cuadrantes en una única matriz resultante de tamaño n x n
    Matrix C(n, vector<int>(n));
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            C[i][j] = c11[i][j];
            C[i][j + k] = c12[i][j];
            C[i + k][j] = c21[i][j];
            C[i + k][j + k] = c22[i][j];
        }
    }

    return C;
}

// Función para imprimir matrices en consola
void imprimirMatriz(const Matrix& M) {
    for (const auto& fila : M) {
        for (int val : fila) {
            cout << val << "\t";
        }
        cout << endl;
    }
    cout << endl;
}


int main() {
    // Tamaño de la matriz (Debe ser potencia de 2: 2, 4, 8, 16...)
    int n = 4; 

    Matrix A = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    Matrix B = {
        {1, 0, 0, 1},
        {0, 1, 1, 0},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };

    cout << "Matriz A:" << endl;
    imprimirMatriz(A);

    cout << "Matriz B:" << endl;
    imprimirMatriz(B);

    Matrix C = strassen(A, B, n);

    cout << "Resultado (A x B) usando Strassen:" << endl;
    imprimirMatriz(C);

    return 0;
}
