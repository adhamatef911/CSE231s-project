#include "complex.cpp"
#include "parse_matrix.cpp"
#include "print_matrix.cpp"
#include "matrix_operations.cpp"
#include "determinant.cpp"
#include "inverse_divide.cpp"

string readLine() {
    string line;
    if (!getline(cin, line)) printError();
    return trim(line);
}

int readPower() {
    string line = readLine();
    if (line.empty() || line.length() > 9 || line.find_first_not_of("0123456789") != string::npos) printError();
    int x = atoi(line.c_str());
    if (x <= 0) printError();
    return x;
}

int main() {
    static complex<float> a[SIZE][SIZE], b[SIZE][SIZE], result[SIZE][SIZE];
    int rows, cols, rows2, cols2;

    parseMatrix(readLine(), a, rows, cols);
    string op = readLine();

    if (op == "+" || op == "-") {
        parseMatrix(readLine(), b, rows2, cols2);
        if (!sameSize(rows, cols, rows2, cols2)) printError();
        if (op == "+") add(a, b, result, rows, cols);
        else subtract(a, b, result, rows, cols);
        printMatrix(result, rows, cols);
    } else if (op == "*") {
        parseMatrix(readLine(), b, rows2, cols2);
        if (!canMultiply(cols, rows2)) printError();
        multiply(a, b, result, rows, cols, cols2);
        printMatrix(result, rows, cols2);
    } else if (op == "/") {
        parseMatrix(readLine(), b, rows2, cols2);
        if (!isSquare(rows2, cols2) || !canMultiply(cols, rows2)) printError();
        if (!divide(a, b, result, rows, cols2)) printError();
        printMatrix(result, rows, cols2);
    } else if (op == "^") {
        int x = readPower();
        if (!isSquare(rows, cols)) printError();
        power(a, result, rows, x);
        printMatrix(result, rows, cols);
    } else if (op == "T") {
        transpose(a, result, rows, cols);
        printMatrix(result, cols, rows);
    } else if (op == "D") {
        if (!isSquare(rows, cols)) printError();
        cout << formatComplex(determinant(a, rows));
    } else if (op == "I") {
        if (!isSquare(rows, cols)) printError();
        if (!inverse(a, result, rows)) printError();
        printMatrix(result, rows, cols);
    } else {
        printError();
    }
    return 0;
}
