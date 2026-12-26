#include "complex.cpp"
#include "matrix_operations.cpp"
#include "determinant.cpp"

int main() {
    static complex<float> a[SIZE][SIZE] = {{1, -2.5}, {4, 5.2}};
    cout << determinant(a, 2).real();
    return 0;
}
