#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    ifstream inFile("ex10-1-1.txt");
    if (!inFile.is_open())
    {
        cout << "Error: Cannot open!" << endl;
        return -1;
    }

    string line;
    int totalLines = 0;
    int nonEmptyLines = 0;
    int longestLineLength = 0;
    while (getline(inFile, line))
    {
        if(!line.empty())
        {
            nonEmptyLines++;
            if (line.length() > longestLineLength)
            {
                longestLineLength = line.length();
            }
        }
        totalLines++;
    }
    inFile.close();

    cout << "Total Lines: " << totalLines << endl;
    cout << "Non-empty Lines: " << nonEmptyLines << endl;
    cout << "Longest Line Length: " << longestLineLength << endl;

    return 0;
}