#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {

    string name;
    char classNo;
    int year;
    double GPA;
    
    cin.ignore();
    getline(cin, name);
    cin >> classNo >> year >> GPA;

    cout << setw(20) << left << "Name" 
    << setw(6) << right << "Class" 
    << setw(10) << right << "Year" 
    << setw(12) << right << "GPA" << '\n';

    cout << setw(20) << left << name 
    << setw(6) << right << classNo 
    << setw(10) << right << year 
    << setw(12) << right << fixed << setprecision(2) << GPA << endl;
    
    return 0;
}