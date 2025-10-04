#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;
int selectionSort(vector<int>& arr, int n)
{   
    
    for(int i=0;i<n-1;i++){
        int minindex=i;

        for(int j=i+1;j<n;j++){

            if(arr[j]<arr[minindex]){
                minindex=j;
            }
        }
        swap(arr[minindex],arr[i]);
    }
    return -1;
}
int main()
{
    vector<int> arr = {64, 25, 12, 22, 11};

    selectionSort(arr, 5);

    cout << "The sorted array is = ";
    for (int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }cout << endl;

    return 0;
}