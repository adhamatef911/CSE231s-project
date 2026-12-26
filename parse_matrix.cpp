//1
void printError() {
    cout << "ERROR";
    exit(0);
}
//2
string trim(string s) {
    size_t start = s.find_first_not_of(" \t\r");
    if (start == string::npos) return "";
    size_t end = s.find_last_not_of(" \t\r");
    return s.substr(start, end - start + 1);
}
//3
complex<float> parseValue(string token) {
    if (token.find_first_not_of("0123456789.+-ij") != string::npos) printError();
    if (token == "i" || token == "j" || token == "+i" || token == "+j") return complex<float>(0, 1);
    if (token == "-i" || token == "-j") return complex<float>(0, -1);
//4
    const char* text = token.c_str();
    char* end;
    float first = strtof(text, &end);
    if (end == text) printError();
    if (*end == '\0') return complex<float>(first, 0);
//5
    string rest = end;
    if (rest == "i" || rest == "j") return complex<float>(0, first);
    if (rest[0] != '+' && rest[0] != '-') printError();
    if (rest == "+i" || rest == "+j") return complex<float>(first, 1);
    if (rest == "-i" || rest == "-j") return complex<float>(first, -1);
//6
    const char* part = end;
    char* last;
    float second = strtof(part, &last);
    if (last == part || (string(last) != "i" && string(last) != "j")) printError();
    return complex<float>(first, second);
}
//7
void parseMatrix(string text, complex<float> m[SIZE][SIZE], int &rows, int &cols) {
    text = trim(text);
    if (text.length() < 3 || text[0] != '[' || text[text.length() - 1] != ']') printError();
    text = text.substr(1, text.length() - 2) + ";";
//8
    rows = 0;
    cols = 0;
    size_t start = 0;
    size_t stop;
    while ((stop = text.find(';', start)) != string::npos) {
        istringstream row(text.substr(start, stop - start));
        string token;
        int count = 0;
        if (rows >= SIZE) printError();
        while (row >> token) {
            if (count >= SIZE) printError();
            m[rows][count] = parseValue(token);
            count++;
        }
        if (count == 0 || (rows > 0 && count != cols)) printError();
        cols = count;
        rows++;
        start = stop + 1;
    }
}
