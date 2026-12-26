bool inverse(complex<float> a[SIZE][SIZE], complex<float> result[SIZE][SIZE], int n) {
    static complex<float> m[SIZE][SIZE];
    copyMatrix(a, m, n);
    float limit = tolerance(a, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = complex<float>(i == j ? 1 : 0, 0);
        }
    }

    for (int k = 0; k < n; k++) {
        int pivot = findPivot(m, k, n);
        if (abs(m[pivot][k]) <= limit) return false;
        swapRows(m, pivot, k, n);
        swapRows(result, pivot, k, n);

        complex<float> value = m[k][k];
        for (int j = 0; j < n; j++) {
            m[k][j] = m[k][j] / value;
            result[k][j] = result[k][j] / value;
        }
        for (int i = 0; i < n; i++) {
            if (i == k) continue;
            complex<float> factor = m[i][k];
            for (int j = 0; j < n; j++) {
                m[i][j] = m[i][j] - factor * m[k][j];
                result[i][j] = result[i][j] - factor * result[k][j];
            }
        }
    }
    return true;
}

bool divide(complex<float> a[SIZE][SIZE], complex<float> b[SIZE][SIZE], complex<float> result[SIZE][SIZE], int rows, int n) {
    static complex<float> inv[SIZE][SIZE];
    if (!inverse(b, inv, n)) return false;
    multiply(a, inv, result, rows, n, n);
    return true;
}
