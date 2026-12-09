#include <iostream>
#include <iomanip>
using namespace std;

struct Book{ 
    char title[30]; 
    int price; 
};

int main() {
    int n;
    cin >> n;
    Book* books = new Book[n];
    int totalPrice = 0;
    for (int i = 0; i < n; i++) {
        cin >> books[i].title >> books[i].price;
        totalPrice += books[i].price;
    }
    
    double averagePrice = static_cast<double>(totalPrice) / n;
    cout << fixed << setprecision(1) << averagePrice << endl;
    
    for (int i = 0; i < n; i++) {
        if (books[i].price > averagePrice) {
            cout << books[i].title << endl;
        }
    }
    
    delete[] books;
    return 0;
}