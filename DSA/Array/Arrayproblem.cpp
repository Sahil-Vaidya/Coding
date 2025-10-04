#include<iostream>
#include<vector>
#include<array>
#include <climits>
using namespace std;


    //swap alternate array


//     void swapalternate(int arr[],int size){
//         for(int i=0;i<size;i+=2){
//             if(i+1<size){
//                 swap(arr[i],arr[i+1]);
//             }
//         }
//     }


//     void printarray(int arr[],int n){
//         for(int i=0;i<n;i++){
//             cout<<arr[i]<<" ";
//         }cout<<endl;
//     }

// int main(){
//     int even[8]={5,3,2,4,6,7,1,0};
//     int odd[5]={11,33,6,7,5};

//     swapalternate(even,8);
//     printarray(even,8);

//     swapalternate(odd,8);
//     printarray(odd,8);


// }



//find unique (by using xor gate 1xor1=0 condition)

    // int uniquearr(int arr[],int size){
    //     int ans=0;

    //     for(int i=0;i<size;i++){
    //         ans=ans^arr[i];
    //     }
    //     return ans;
    // }
    // int main(){
    // int arr[5]={1,3,4,3,1};

    // int result=uniquearr(arr,5);
    // cout<<"Unique array = "<<result<<endl;
    //     return 0;
    // }


//find unique occurence if it is unique then return true


//find duplicate array


// int findduplicatearray(vector<int> &arr) {
//     int ans = 0;

//     // XOR all elements in the array
//     for (int i = 0; i < arr.size(); i++) {
//         ans =ans^ arr[i];
//     }

//     // XOR [1, n-1]
//     for (int i = 1; i < arr.size(); i++) {
//         ans= ans^ i;
//     }

//     return ans;
// }

// int main() {
//     vector<int> arr = {1, 2, 3, 4,3, 2}; // Add your array here
//     int result = findduplicatearray(arr);
    
//     cout << "Duplicate array element = " << result << endl;

//     return 0;
// }


//find all the duplicate array

//intersection of two array(comman element)

//     vector<int> findCommonElements(const vector<int>& arr1, const vector<int>& arr2) {
// vector<int> ans;

//     for (int i = 0; i < arr1.size(); i++) {
//         int element = arr1[i];

//         for (int j = 0; j < arr2.size(); j++) {
//             if (element == arr2[j]) {
//                 ans.push_back(element);
//                 arr2[j] = INT_MIN;  
//                 break;
//             }
//         }
//     }

//     return ans;
// }

// int main() {
//     vector<int> arr1 = {1, 2, 3, 4, 5};
//     vector<int> arr2 = {3, 4, 5, 6, 7};

//     vector<int> result = findCommonElements(arr1, arr2);

//     // Print the common elements
//     for (int num : result) {
//         std::cout << num << " ";
//     }

//     return 0;
// }


//OR in optimized way

// void findCommonElements(const vector<int>& arr1, const vector<int>& arr2, vector<int>& ans)
// {
//     int i = 0, j = 0;
//     int n = arr1.size();
//     int m = arr2.size();

//     while (i < n && j < m) {
//         if (arr1[i] == arr2[j]) {
//             ans.push_back(arr1[i]);
//             i++;
//             j++;
//         } else if (arr1[i] < arr2[j]) {
//             i++;
//         } else {
//             j++;
//         }
//     }
// }

// int main() {
//     vector<int> arr1 = {1, 2, 3, 4, 5};
//     vector<int> arr2 = {3, 4, 5, 6, 7};

//     vector<int> ans;

//     findCommonElements(arr1, arr2, ans);

//     cout << "Common Elements: ";
//     for (int element : ans) {
//         cout << element << " ";
//     }

//     return 0;
// }

//sort 0 1 2
void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}

void sortone(int arr[],int n){
    int left=0;
    int right=n-1;

    // int step=0;

    while(left<right){
        // cout<<"step = "<<step++<<endl;
        // printarray(arr,n);
        // cout<<endl;

        while(arr[left]=0 && left<right){
                left++;
        }

         while(arr[right]=1 && left<right){
                right--;
        }

        if(left<right){
            swap(arr[left],arr[right]);
            left++;
            right--;
        }
    }
}

int main(){

    int arr[8]={1,1,0,0,0,0,2,0};

    sortone(arr,8);
    printarray(arr,8);
}

    