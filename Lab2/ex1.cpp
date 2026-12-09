#include <iostream>
using namespace std;
int main() {
    // Define variables, we will change matrix elements here (-10 ~ 10)
    int a = 1;
    int b = 2;
    int c = 3;
    int d = 4;
    // Compute the determinant
    int det = a * d - b * c;
    // Compute the inverse matrix
    double inv_a = d / static_cast<double>(det);
    double inv_b = -b / static_cast<double>(det);   
    double inv_c = -c / static_cast<double>(det);
    double inv_d = a / static_cast<double>(det);
    // Display
    cout << "Original Matrix:" << endl;
    cout << a << " " << b << endl;
    cout << c << " " << d << endl;
    cout << "Inverse Matrix:" << endl;
    cout << inv_a << " " << inv_b << endl;
    cout << inv_c << " " << inv_d << endl;
    return 0;
}