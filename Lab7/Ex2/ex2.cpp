#include <iostream>
#include <fstream>
using namespace std;

int comb(int n, int k)
{
    // choose all or none: only one way
    if (k == 0 || k == n)
        return 1;
    // Pascal's Identity: take the first card + leave the first card
    return comb(n - 1, k - 1) + comb(n - 1, k);
}

int main()
{
    ifstream fin("input3.txt");
    if (!fin)
    {
        cout << "cannot open input3.txt" << endl;
        return 1;
    }

    int n, k;
    // read every "n k" line until end of file
    while (fin >> n >> k)
    {
        cout << comb(n, k) << endl;
    }
    return 0;
}
