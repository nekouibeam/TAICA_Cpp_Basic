#include <iostream>
using namespace std;

const int MAX_SIZE = 20;

int main() {
    int m;
    cin >> m;

    int a[MAX_SIZE], b[MAX_SIZE];

    for (int i = 0; i < m; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    int innerProduct = 0;
    for (int i = 0; i < m; i++) {
        innerProduct += a[i] * b[i];
    }

    cout << innerProduct << endl;

    return 0;
}