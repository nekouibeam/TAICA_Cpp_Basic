#include <string>
#include <iostream>
using namespace std;
int main()
{
    string input;
    int max_length = 0;
    for (int i = 0; i < 10; ++i)
    {
        cin >> input;
        int length = input.length();
        max_length = (max_length > length) ? max_length : length;
    }
    cout << max_length;
    return 0;
}