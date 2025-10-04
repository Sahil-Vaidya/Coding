#include<iostream>
using namespace std;

//sorting

// bool issorted(int arr[],int size){
//     //base case
//     if(size==0 || size==1){
//         return true;
//     }

//     if(arr[0]>arr[1]){
//         return false;
//     }
//     else{
//         bool ans=issorted(arr+1,size-1);
//         return ans;
//     }
// }

// int main(){
//     int arr[5]={1,4,7,9,8};
//     int size=5;

//     bool ans=issorted(arr,size);

//     if(ans){
//         cout<<"Array is sorted"<<endl;
//     }
//     else{
//         cout<<"Array is not sorted"<<endl;
//     }

//     return 0;
// }

        
        //sum of array

// int sum(int arr[],int size){
//     //base case
//     if(size==0){
//         return 0;
//     }
//     if(size==1){
//         return arr[0];
//     }

//     int rempart=sum(arr+1,size-1);
//     int sum=arr[0]+rempart;
//     return sum;

//     // int csum=arr[size-1]+sum(arr,size-1);
//     // return csum;
// }

// int main(){
//     int arr[4]={3,4,5,6};

//     int ans=sum(arr,4);
//     cout<<ans<<endl;
// }


//linear search

// bool lisearch(int arr[],int size,int k){

//     //base case
//     if(size==0){
//         return false;
//     }

//     if(arr[0]==k){
//         return true;
//     }
//     else{
//         bool ans=lisearch(arr+1,size-1,k);
//         return ans;
//     }
// }

// int main(){
//     int arr[5]={4,6,9,8,2};
//     int size=5;
//     int k=10;

//     int ans=lisearch(arr,size,k);
//     if(ans){
//         cout<<"found"<<endl;
//     }
//     else{
//         cout<<"not found"<<endl;
//     }
//     return 0;
// }

        //Binary search

bool binarysearch(int arr[],int s,int e,int k){
    //base case

    //element not found
    if(s>e){
        return false;
    }
    int mid=s + (e - s) / 2;;
    //element found
    if(arr[mid]==k)
        return true;
    

    if(arr[mid]<k){
            return binarysearch(arr,mid+1,e,k);
    }
    else{
        return binarysearch(arr,s,mid-1,k);
    }
}

int main(){
    int arr[6]={2,4,6,14,18};
    int size=6;
    int k=18;

    cout<<"present or not"<<(binarysearch(arr,0,5,k)? "Yes" : "No")<<endl;
    return 0;
}


        