#include <iostream>
#include <string>
using namespace std;

int main()
{
    string expr;
    getline(cin, expr);

    // Operands are never negative, so the first operator found is the only one
    size_t pos = expr.find_first_of("+-*/");
    int left = stoi(expr.substr(0, pos));
    int right = stoi(expr.substr(pos + 1));
    char op = expr[pos];

    int result = 0;
    if (op == '+')
    {
        result = left + right;
    }
    else if (op == '-')
    {
        result = left - right;
    }
    else if (op == '*')
    {
        result = left * right;
    }
    else if (op == '/')
    {
        result = left / right;
    }

    cout << result << endl;
    return 0;
}