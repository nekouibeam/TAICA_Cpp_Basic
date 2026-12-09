#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename = "data.txt";

    ifstream fin(filename);
    if (!fin) {
        cerr << "Error opening file: " << filename << endl;
        return 1;
    }

    int a, b, c;
    char operation, equalSign;
    while (fin >> a >> operation >> b >> equalSign >> c) {
        if (operation == '+') {
            cout << (a + b == c ? "yes" : "no") << '\n';
        } else if (operation == '-') {
            cout << (a - b == c ? "yes" : "no") << '\n';
        } else if (operation == '*') {
            cout << (a * b == c ? "yes" : "no") << '\n';
        } else if (operation == '/') {
            if (b != 0) {
                cout << (a / b == c ? "yes" : "no") << '\n';
            } else {
                cout << a << " / " << b << " = undefined (division by zero)" << '\n';
            }
        } else {
            cout << operation << " is an invalid operation." << '\n';
        }
    }

    fin.close();
    return 0;
}