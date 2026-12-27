#include "complex.cpp"
#include "print_matrix.cpp"
#include "matrix_operations.cpp"
#include "determinant.cpp"
#include "inverse_divide.cpp"

int main() {
    static complex<float> a[SIZE][SIZE] = {{1, -2.5}, {4, 5.2}}; 
    static complex<float> result[SIZE][SIZE];
    inverse(a, result, 2);
    printMatrix(result, 2, 2);                       //Expected [0.3421 0.1645; -0.2632 0.0658]
    cout << '\n';
    divide(a, a, result, 2, 2);
    printMatrix(result, 2, 2);                       //Expected [1 0;0 1]

    return 0;
}
