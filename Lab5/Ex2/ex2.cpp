#include <iostream>
#include <string>
using namespace std;

int main(){
    string power;
    int mode;
    cin >> power;
    if ( power == "on") {
        cin >> mode;
        switch (mode)
        {
        case 1 : 
            cout << "Chen Yu-Lun" << endl;
            break;
        case 2: 
            cout << "Management Information Systems" << endl;
            break;
        case 3: 
            cout << "112306069" << endl;
            break;
        default: 
            cout << "Invaild Input" << endl;
            break;
        }
    } else if ( power == "off") {
        cout << "Standby" << endl;
    } else {
        cout << "Invaild Input" << endl;
    }

    return 0;
}