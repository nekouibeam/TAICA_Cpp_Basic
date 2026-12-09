#include <iostream>
using namespace std;

bool isPalindrome(int* arr, int N);

int main() {
    int n = 0;
    cin >> n;
    int nums[100];
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    if (isPalindrome(nums, n)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not Palindrome" << endl;
    }
    return 0;
}

bool isPalindrome(int* arr, int N) {
    int* start = arr;
    int* end = arr + N - 1;
    while (start < end) {
        if (*start != *end) {
            return false;
        }
        start++;
        end--;
    }
    return true;
}