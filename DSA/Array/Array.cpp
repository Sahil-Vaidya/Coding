#include<iostream>
#include<math.h>
using namespace std;
// int main(){

//     int a[10]={0};
// //question initialize array with single number
//     for(int i=0;i<10;i++){
//     cout<<a[i]<<" ";
//     }

    // int a[3]={1,2,11};
    // cout<<"the value present in index 2 is"<<a[2]<<endl;

    // int b[15]={1,2};
    // int i;
    // int n=14;
    // for(i=0;i<=n;i++){
    //     cout<<b[i];
    // }
// }

    //find min and max number


int getmin(int num[], int n) {
    int min = INT_MAX;
    for (int i = 0; i < n; i++) {

        //predefined function
        min=max(min,num[i]);

        // if (num[i] < min) {
        //     min = num[i];
        // }
    }
    return min;
}

int getmax(int num[], int n) {
    int max = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (num[i] > max) {
            max = num[i];
        }
    }
    return max;
}

int main() {
    int size;
    cin >> size;

    int num[100]; // Use dynamic memory allocation for array

    for (int i = 0; i < size; i++) {
        cin >> num[i];
    }

    cout << "The maximum number of array: " << getmax(num, size) << endl;
    cout << "The minimum number of array: " << getmin(num, size) << endl;

    return 0;
}

    
