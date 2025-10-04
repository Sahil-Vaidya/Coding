#include<iostream>
#include<math.h>
using namespace std;

    bool search(int arr[],int size, int key){

        for(int i=0;i<size;i++){
            if(arr[i]==key){
                return 1;
            }   
        }
        return 0;
    }

int main(){

    int arr[10]={-1,4,6,78,12,34,1,-12};

    //check whether the 1 is present or not the number is key
    cout<<"Enter the key = ";
    int key;
    cin>>key;
    bool found=search(arr,10,key);
    if(found){
        cout<<"Key is present"<<endl;
    }
    else{
        cout<<"Key is not present"<<endl;
    }
    return 0;
}