#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double euclideanDistance(int row, int column, int mid);

int main()
{
    // define and read n
    int n;
    cin >> n;
    // calculate the coordinate of center cell
    // 0-based indices are used here: 0, 1, ..., n - 1
    int middle = (n - 1) / 2;

    // output the Euclidean distance of each cell in a nested loop
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            double distance = euclideanDistance(i, j, middle);
            cout << fixed << setprecision(2) << distance;
            if (j != n - 1)
                cout << " ";
        }
        cout << endl;
    }
    return 0;
}

double euclideanDistance(int row, int column, int mid)
{
    double rr = pow(row - mid, 2);
    double cc = pow(column - mid, 2);
    return sqrt(rr + cc);
}
