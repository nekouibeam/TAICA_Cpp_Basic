#include <iostream>
#include <fstream>
using namespace std;

bool shouldSwap(int left, int right);

int main()
{
    ifstream fin("data.txt");
    int left, right;
    for (int i = 0; i < 5; i++)
    {
        fin >> left >> right;
        // TODO
        if (shouldSwap(left, right))
        {
            cout << "true" << endl;
        }
        else
        {
            cout << "false" << endl;
        }
    }
    fin.close();
    return 0;
}

// TODO
//  Complete the function here
bool shouldSwap(int left, int right)
{
    if (left > right)
        return true;
    else
        return false;
}