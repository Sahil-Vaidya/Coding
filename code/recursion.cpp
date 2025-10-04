#include<iostream>
using namespace std;

//factorial using recursion  TC O(n)

// int fact(int n){
//     //base case in that return is mandatory (base case means stop the code)
//     if(n==0){
//         return 1;
//     }
//     // int choti=fact(n-1);
//     // int badi= n*choti;
//     // return badi;

//     return n*fact(n-1);
// }

// int main(){
//     int n;
//     cin>>n;
//     cout<<fact(n)<<endl;
// }

                //calculate n raise to power of p(square)

//     int pow(int n,int p){
//     if(p==0){
//         return 1;
//     }

//     int prepower=pow(n,p-1);
//     return n*prepower;
//     }
// int main(){

//     int n,p;
//     cin>>n>>p;
//     cout<<pow(n,p)<<endl;
// }

//add all number till n

// int sum(int n){

//     if(n==0){
//         return 0;
//     }

//     int presum=sum(n-1);
//     return n+presum;
// }

// int main(){

//     int n;
//     cin>>n;
//     cout<<sum(n)<<endl;

//     return 0;


        //counting of a number

// int print(int p){
//     if(p==0)
//     return 1;
    
//     print(p-1);
//     cout<<p<<endl;
//     return 1;
// }
// int main(){
//     int p;
//     cin>>p;
//     cout<<print(p)<<endl;
//     return 0;
// }


//calculate n raise to power of p(square)

//     int pow(int n,int p){
//     if(p==0){
//         return 1;
//     }

//     int prepower=pow(n,p-1);
//     return n*prepower;
//     }
// int main(){

//     int n,p;
//     cin>>n>>p;
//     cout<<pow(n,p)<<endl;
// }

//linear search TC 0(n)
bool ispresent(int *arr,int n,int key){
        for(int i=0;i<n;i++){
                if(arr[i]==key){
                        return true;
                }
        }
        return false;
}


int main(){
        int arr[5]={6,3,4,9,5};
        int n=5;
        int key =9;
        int found=ispresent(arr,5,key);
        if(found){
                cout<<"Element is found "<<endl;

        }
        else{
                cout<<"Not found"<<endl;
        }

        return 0;
}