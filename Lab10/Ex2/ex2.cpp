#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>
using namespace std;

double getGradePoint(const string &grade);

int main()
{
    ifstream inFile("ex10-2-1.csv");
    if (!inFile.is_open())
    {
        cout << "Error: Cannot open!" << endl;
        return -1;
    }

    int totalCredits = 0;
    double sum_of_products = 0;

    string line;
    while (getline(inFile, line))
    {
        if (line.empty())
            continue;

        stringstream ss(line);
        string name, grade, credits;
        getline(ss, name, ',');
        getline(ss, grade, ',');
        getline(ss, credits, ',');

        if (name == "Course Name" || grade == "Grade" || credits == "Credits")
            continue;

        if (grade.empty() || credits.empty())
            continue;

        int c = stoi(credits);
        totalCredits += c;
        double g = getGradePoint(grade);
        sum_of_products += c * g;
    }
    inFile.close();

    cout << "Total Credits: " << totalCredits << endl;
    if (totalCredits == 0)
    {
        cout << "GPA: 0.00" << endl;
        return 0;
    }

    double gpa = sum_of_products / totalCredits;
    cout << "GPA: " << fixed << setprecision(2) << gpa << endl;

    return 0;
}

double getGradePoint(const string &grade)
{
    if (grade == "A+")
        return 4.3;
    else if (grade == "A")
        return 4.0;
    else if (grade == "A-")
        return 3.7;
    else if (grade == "B+")
        return 3.3;
    else if (grade == "B")
        return 3.0;
    else if (grade == "B-")
        return 2.7;
    else if (grade == "C+")
        return 2.3;
    else if (grade == "C")
        return 2.0;
    else if (grade == "C-")
        return 1.7;
    else if (grade == "D")
        return 1.0;
    else if (grade == "E")
        return 0.0;
    return 0.0; // Default case for unrecognized grades
}
