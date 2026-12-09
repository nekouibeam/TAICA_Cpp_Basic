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

    int a, b;
    while (fin >> a >> b) {
        int area = a * b;
        int perimeter = 2 * (a + b);
        cout << "Area: " << area << ", Perimeter: " << perimeter << '\n';
    }

    fin.close();
    return 0;
}