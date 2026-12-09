#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int a[9];
    int sum = 0;
    for(int i=0; i<9; i++){
        cin >> a[i];
        sum += a[i];
    }
    sort(a, a+9);

    int median = a[4];
    int range = a[8] - a[0];

    cout << "Sum = " << sum << endl;
    cout << "Median = " << showbase << hex << median << endl;
    cout << "Range = " << showbase << oct << range << endl;

    return 0;
}