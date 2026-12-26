string formatNumber(float value) {
    ostringstream out;
    out << fixed << setprecision(4) << value;
    string s = out.str();
    if (s.find('.') != string::npos) {
        s.erase(s.find_last_not_of('0') + 1);
        if (s[s.length() - 1] == '.') s.erase(s.length() - 1);
    }
    if (s == "-0") s = "0";
    return s;
}

string formatComplex(complex<float> value) {
    string r = formatNumber(value.real());
    string i = formatNumber(value.imag());
    if (i == "0") return r;
    if (r == "0") return i + "i";
    if (i[0] != '-') i = "+" + i;
    return r + i + "i";
}

void printMatrix(complex<float> m[SIZE][SIZE], int rows, int cols) {
    cout << "[";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (j > 0) cout << " ";
            cout << formatComplex(m[i][j]);
        }
        if (i < rows - 1) cout << ";";
    }
    cout << "]";
}
