#include <iostream>
using namespace std;

bool linearSearch(int arr[], int n, int key, int index = 0) {
    if (index == n) return false; 
    if (arr[index] == key) return true;
    return linearSearch(arr, n, key, index + 1);
}

int main() {
    int arr[] = {5, 8, 12, 7, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 7;

    if (linearSearch(arr, n, key))
        cout << "Found " << key << endl;
    else
        cout << "Not Found" << endl;

    return 0;
}