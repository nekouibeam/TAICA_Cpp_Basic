#include <iostream>
#include <string>
using namespace std;

struct Prize
{
    string name = "No Prize";
    int amount = 0;
};

Prize checkPrize(int number)
{
    Prize prize;

    const int SPECIAL = 89996565;
    const int GRAND = 91098182;
    const int FIRST[3] = {54348835, 44991397, 6595111};

    if (number == SPECIAL)
    {
        prize.name = "Special Prize";
        prize.amount = 10000000;
        return prize;
    }
    if (number == GRAND)
    {
        prize.name = "Grand Prize";
        prize.amount = 2000000;
        return prize;
    }

    // First ~ Sixth Prize: compare last k digits (k = 8, 7, ..., 3)
    const string names[6] = {"First Prize", "Second Prize", "Third Prize",
                             "Fourth Prize", "Fifth Prize", "Sixth Prize"};
    const int amounts[6] = {200000, 40000, 10000, 4000, 1000, 200};
    int mod = 100000000; // 10^8

    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (number % mod == FIRST[j] % mod)
            {
                prize.name = names[i];
                prize.amount = amounts[i];
                return prize; // highest prize found first
            }
        }
        mod /= 10;
    }

    return prize;
}

int main()
{
    string invoice;
    int totalPrize = 0;
    while (getline(cin, invoice))
    {
        if (!invoice.empty() && invoice.back() == '\r') // handle Windows CRLF
            invoice.pop_back();
        if (invoice == "END")
            break;
        int number = stoi(invoice.substr(3));
        Prize prize = checkPrize(number);
        cout << invoice << ": ";
        cout << prize.name << endl;
        totalPrize += prize.amount;
    }
    cout << "Total Prize: " << totalPrize << endl;

    return 0;
}
