#include<iostream>
#include<math.h>
using namespace std;


    void update(int arr[],int n) {
        cout<<"Inside the function"<<endl;
    //updating a array
    arr[0]=120;

        for(int i=0;i<3;i++){
        cout<<arr[i]<<" ";
    }
         cout<<endl<<"outside the function"<<endl;
        
    };
    int main(){
    int arr[3]={1,2,3};
    update(arr,3);
    for(int i=0;i<3;i++){

        cout<<arr[i]<<" ";
    }
}

//question sum of all array
// int main(){
//     int arr[5]={1,3,4,5,6};
//     int sum=0;
//     for(int i=0;i<5;i++){
//         sum=sum+arr[i];
//     }
//     cout<<"The sum of array is = "<<sum<<endl;
// }