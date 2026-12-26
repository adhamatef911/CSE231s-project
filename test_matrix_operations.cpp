#include "complex.cpp"
#include "print_matrix.cpp"
#include "matrix_operations.cpp"

int main() {
    static complex<float> a[SIZE][SIZE] = {{1, -2.5}, {4, 5.2}};
    static complex<float> result[SIZE][SIZE];
    add(a, a, result, 2, 2);
    printMatrix(result, 2, 2);
    cout << '\n';
    subtract(a, a, result, 2, 2);
    printMatrix(result, 2, 2);
    cout << '\n';
    multiply(a, a, result, 2, 2, 2);
    printMatrix(result, 2, 2);
    cout << '\n';
    power(a, result, 2, 2);
    printMatrix(result, 2, 2);
    cout << '\n';
    transpose(a, result, 2, 2);
    printMatrix(result, 2, 2);
    return 0;
}
