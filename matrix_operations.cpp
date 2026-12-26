
// B3ml add l two matrices
void add(complex<float> a[SIZE][SIZE], complex<float> b[SIZE][SIZE], complex<float> result[SIZE][SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

// b3ml Subtract ltwo matrices
void subtract(complex<float> a[SIZE][SIZE], complex<float> b[SIZE][SIZE], complex<float> result[SIZE][SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[i][j] = a[i][j] - b[i][j];
        }
    }
}

// babdl rows and columns
void transpose(complex<float> a[SIZE][SIZE], complex<float> result[SIZE][SIZE], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result[j][i] = a[i][j];
        }
    }
}

// bdrab two matrices
void multiply(complex<float> a[SIZE][SIZE], complex<float> b[SIZE][SIZE], complex<float> result[SIZE][SIZE], int rows, int common, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            complex<float> sum(0, 0);
            for (int k = 0; k < common; k++) {
                sum = sum + a[i][k] * b[k][j];
            }
            result[i][j] = sum;
        }
    }
}

// bt3ml Copy ll square matrix
void copyMatrix(complex<float> source[SIZE][SIZE], complex<float> destination[SIZE][SIZE], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            destination[i][j] = source[i][j];
        }
    }
}

// Raise a matrix to a positive integer power
void power(complex<float> a[SIZE][SIZE], complex<float> result[SIZE][SIZE], int n, int x) {
    static complex<float> base[SIZE][SIZE];
    static complex<float> temp[SIZE][SIZE];

    copyMatrix(a, base, n);
    copyMatrix(a, result, n);
    x--;

    while (x > 0) {
        if (x % 2 == 1) {
            multiply(result, base, temp, n, n, n);
            copyMatrix(temp, result, n);
        }
        x /= 2;
        if (x > 0) {
            multiply(base, base, temp, n, n, n);
            copyMatrix(temp, base, n);
        }
    }
}
