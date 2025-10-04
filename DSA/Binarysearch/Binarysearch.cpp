#include<iostream>
using namespace std;

int binarysearch(int arr[], int size, int key) {
    int start = 0;
    int end = size - 1;

    while (start <= end) {
        int mid = (start + end) / 2;

        if (arr[mid] == key) {
            return mid;
        }

        if (key > arr[mid]) {
            start = mid + 1;
        } else {//key<arr[mid]
            end = mid - 1;
        }
    }

    return -1;
}

int main() {
    int even[6] = {2, 4, 6, 8, 10, 12};
    int odd[5] = {1, 3, 5, 7, 9};

    int evenIndex = binarysearch(even, 6, 10);
    cout << "index of 10 = " << evenIndex << endl;

    int oddIndex = binarysearch(odd, 5, 7);
    cout << "index of 7 = " << oddIndex << endl;

    return 0;
}
