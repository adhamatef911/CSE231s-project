bool sameSize(int rows1, int cols1, int rows2, int cols2) {
    return rows1 == rows2 && cols1 == cols2;
}

bool canMultiply(int cols1, int rows2) {
    return cols1 == rows2;
}

bool isSquare(int rows, int cols) {
    return rows == cols;
}

float tolerance(complex<float> m[SIZE][SIZE], int n) {
    float largest = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (abs(m[i][j]) > largest) largest = abs(m[i][j]);
        }
    }
    return largest * 0.000001f;
}

int findPivot(complex<float> m[SIZE][SIZE], int column, int n) {
    int best = column;
    for (int i = column + 1; i < n; i++) {
        if (abs(m[i][column]) > abs(m[best][column])) best = i;
    }
    return best;
}

void swapRows(complex<float> m[SIZE][SIZE], int first, int second, int n) {
    for (int j = 0; j < n; j++) {
        complex<float> temp = m[first][j];
        m[first][j] = m[second][j];
        m[second][j] = temp;
    }
}

complex<float> determinant(complex<float> a[SIZE][SIZE], int n) {
    static complex<float> m[SIZE][SIZE];
    copyMatrix(a, m, n);
    float limit = tolerance(a, n);
    complex<float> det(1, 0);

    for (int k = 0; k < n; k++) {
        int pivot = findPivot(m, k, n);
        if (abs(m[pivot][k]) <= limit) return complex<float>(0, 0);
        if (pivot != k) {
            swapRows(m, pivot, k, n);
            det = det * complex<float>(-1, 0);
        }
        det = det * m[k][k];
        for (int i = k + 1; i < n; i++) {
            complex<float> factor = m[i][k] / m[k][k];
            for (int j = k; j < n; j++) {
                m[i][j] = m[i][j] - factor * m[k][j];
            }
        }
    }
    return det;
}
