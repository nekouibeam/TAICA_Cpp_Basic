#include <iostream>
using namespace std;

int* findMin(int* arr, int N);
int* findMax(int* arr, int N);

int main() {
    int n = 0;
    cin >> n;
    int nums[100];
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    int* minPtr = findMin(nums, n);
    int* maxPtr = findMax(nums, n);
    cout << "Minimum: " << *minPtr << " at index " << minPtr - nums << endl;
    cout << "Maximum: " << *maxPtr << " at index " << maxPtr - nums << endl;
    return 0;
}

int* findMin(int* arr, int N) {
    int* minPtr = arr;
    int* end = arr + N; 
    for (int* ptr = arr + 1; ptr < end; ptr++) {
        if (*ptr < *minPtr) {
            minPtr = ptr;
        }
    }
    return minPtr;
}

int* findMax(int* arr, int N) {
    int* maxPtr = arr;
    int* end = arr + N;
    for (int* ptr = arr + 1; ptr < end; ptr++) {
        if (*ptr > *maxPtr) {
            maxPtr = ptr;
        }
    }
    return maxPtr;
}