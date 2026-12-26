#include "complex.cpp"
#include "parse_matrix.cpp"
#include "print_matrix.cpp"

int main() {
    static complex<float> m[SIZE][SIZE];
    int rows1, cols1;
    parseMatrix("[10 2.13 3; -5 0 4; 16.5 1 8]", m, rows1, cols1);
    printMatrix(m, rows1, cols1);
    cout << endl;

    static complex<float> n[SIZE][SIZE];
    int rows2, cols2;
    parseMatrix("[  1+2j    -i ; 3-4i  4.5  ]", n, rows2, cols2);
    printMatrix(n, rows2, cols2); 
	cout << endl;

    static complex<float> a[SIZE][SIZE];
    int rows3, cols3;
    parseMatrix("[ 10 2.13 3 ; -5 0 ]", a, rows3, cols3);
    printMatrix(a, rows3, cols3);
    return 0;
}
