#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;

int bubbleSort(vector<int>& arr, int n) {
    for(int i = 1; i < n ; i++) { // for round 1 to n-1
        for(int j = 0; j < n - 1 ; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
    return -1;
}

int main() {
    vector<int> arr = {10, 7, 6, 14, 9};
    bubbleSort(arr, 5);

    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}

