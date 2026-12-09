#include <iostream>
#include <cmath>
#include <algorithm>
#include <iomanip>
using namespace std;
int main()
{
    // define and read in the input from terminal
    double x;
    cin >> x;

    // calculate the outputs of each activation function
    double relu, sigmoid, softsign;
    relu = max(0.0, x);
    sigmoid = 1.0 / (1.0 + exp(-x));
    softsign = x / (1.0 + abs(x));
    // format output and display
    cout << "ReLU: " << fixed << setprecision(4) << relu << endl;
    cout << "Sigmoid: " << fixed << setprecision(4) << sigmoid << endl;
    cout << "Softsign: " << fixed << setprecision(4) << softsign << endl;
    return 0;
}