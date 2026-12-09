#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int pot_num(string in, int pot_now)
{
    int pot_new = pot_now;

    // update pot
    if (in == "raise")
    {
        pot_new = pot_now * 2;
    }
    else if (in == "call")
    {
        pot_new = pot_now;
    }
    else if (in == "fold")
    {
        cout << "you fold" << endl;
        pot_new = 0;
    }
    return pot_new;
}
int card_num(){
    // output a random number between 1 to 13
    return rand() % 13 + 1;
}

string card_flower()
{
    // Randomly output string: "spade", "heart", "diamond", or "club"
    string flowers[4] = {"spade", "heart", "diamond", "club"};
    return flowers[rand() % 4];
}

void deal_cards(int n)
{
    for (int i = 0; i < n; i++)
    {
        string flower = card_flower();
        int num = card_num();
        cout << flower << " " << num << endl;
    }
}

void dealer(int round)
{
    if (round == 0)
    {
        // deal two cards
        deal_cards(2);
    }
    else if (round == 1)
    {
        // deal three cards
        deal_cards(3);
    }
    else if (round == 2)
    {
        // deal one card
        deal_cards(1);
    }
    else if (round == 3)
    {
        // deal one card
        deal_cards(1);
    }
}

int main()
{
    srand(0);
    int pot = 10;
    string in;
    for (int round = 0; round < 4; round++)
    {
        // deal cards
        dealer(round);
        cin >> in;
        // count pots
        pot = pot_num(in, pot);
        if (in == "fold")
            break;
        cout << "pot: " << pot << endl;
    }

    cout << "total pot: " << pot << endl;
    return 0;
}
