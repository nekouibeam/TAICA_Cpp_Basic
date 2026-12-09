#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int* dynamicArray = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> dynamicArray[i];
    }
    int sum = 0;
    for (int i = n - 1; i >= 0; i--) {
        cout << dynamicArray[i] << " ";
        sum += dynamicArray[i];
    }
    cout << endl;
    cout << sum << endl;
    delete[] dynamicArray;
    return 0;
}