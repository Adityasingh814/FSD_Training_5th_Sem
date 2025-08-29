#include <iostream>
using namespace std;

bool binarySearch(int arr[], int low, int high, int key) {
    if (low > high) return false; 

    int mid = low + (high - low) / 2;

    if (arr[mid] == key) return true;
    else if (arr[mid] > key)
        return binarySearch(arr, low, mid - 1, key);
    else
        return binarySearch(arr, mid + 1, high, key);
}

int main() {
    int arr[] = {2, 5, 8, 12, 15, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 12;

    if (binarySearch(arr, 0, n - 1, key))
        cout << "Found " << key << endl;
    else
        cout << "Not Found" << endl;

    return 0;
}