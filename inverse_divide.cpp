bool inverse(complex<float> a[SIZE][SIZE], complex<float> result[SIZE][SIZE], int n) {
    static complex<float> m[SIZE][SIZE];
    copyMatrix(a, m, n);                      // copy so the original a is not changed
    float limit = tolerance(a, n);            // any number smaller than this is treated as zero

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = complex<float>(i == j ? 1 : 0, 0);   // start with the identity matrix
        }
    }

    for (int k = 0; k < n; k++) {
        int pivot = findPivot(m, k, n);       // largest value in column k
        if (abs(m[pivot][k]) <= limit) return false;   // singular: no inverse
        swapRows(m, pivot, k, n);
        swapRows(result, pivot, k, n);        // same swap on both matrices

        complex<float> value = m[k][k];
        for (int j = 0; j < n; j++) {
            m[k][j] = m[k][j] / value;        // make the pivot equal to 1
            result[k][j] = result[k][j] / value;
        }
        for (int i = 0; i < n; i++) {
            if (i == k) continue;
            complex<float> factor = m[i][k];
            for (int j = 0; j < n; j++) {
                m[i][j] = m[i][j] - factor * m[k][j];   // make column k zero in the other rows
                result[i][j] = result[i][j] - factor * result[k][j];
            }
        }
    }
    return true;
}

bool divide(complex<float> a[SIZE][SIZE], complex<float> b[SIZE][SIZE], complex<float> result[SIZE][SIZE], int rows, int n) {
    static complex<float> inv[SIZE][SIZE];
    if (!inverse(b, inv, n)) return false;    // b singular -> ERROR
    multiply(a, inv, result, rows, n, n);     // a / b = a * inverse(b)
    return true;
}

