#include "complex.cpp"
#include "parse_matrix.cpp"
#include "print_matrix.cpp"

int main() {
    static complex<float> m[SIZE][SIZE];
    int rows, cols;
    parseMatrix("[10 2.13 3 ; -5 0 4 ; 16.5 1j -5i]", m, rows, cols);
    printMatrix(m, rows, cols);
    return 0;
}
