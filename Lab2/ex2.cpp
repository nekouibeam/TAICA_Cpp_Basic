#include <iostream>
#include <cmath>
using namespace std;
int main() {
    // Define variables, we will change scores here (0 ~ 100)
    int math = 80;
    int physics = 90;
    int chemistry = 70;
    // Compute the average and variance
    double average = (math + physics + chemistry) / 3.0;
    double variance = (pow(math - average, 2) + pow(physics - average, 2) + pow(chemistry - average, 2)) / 3.0;
    // Display
    cout << "Math: " << math << endl;
    cout << "Physics: " << physics << endl;
    cout << "Chemistry: " << chemistry << endl;
    cout << "Average: " << average << endl;
    cout << "Variance: " << variance << endl;
    return 0;
}