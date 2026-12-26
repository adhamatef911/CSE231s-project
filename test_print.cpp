#include "complex.cpp"
#include "print_matrix.cpp"

int main() {
    static complex<float> m[SIZE][SIZE] = {{1, -2.5}, {4, complex<float>(0, 1)}};
    printMatrix(m, 2, 2);
    return 0;
}
