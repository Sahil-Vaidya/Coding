#include<iostream>
#include<math.h>
using namespace std;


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

//counting
int print(int p){
    if(p==0)
    return 1;
    
    print(p-1);
    cout<<p<<endl;
    
}
int main(){
    int p;
    cin>>p;
    cout<<print(p)<<endl;
}


//factorial using recursion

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


//find the nth fibonacci number


// int fib(int n){
//     if(n==0 || n==1) {  //base case
//         return n;
//     }
//     return fib(n-1)+fib(n+1);
// }

// int main(){
//     int n;
//     cin>>n;
//     cout<<fib(n)<<endl;
// }


//check if an array is sorted or not

// bool sort(int arr[],int n){
//     if(n==1){
//         return true;
//     }

//     bool restarr=sort(arr+1,n-1);
//     return (arr[0]<arr[1] && restarr);
// }

// int main(){
//     int arr[]={1,2,3,4,5};
//     cout<<sort(arr,5)<<endl;
//     return 0;
// }

//print number till n
// 1.decreasing order
// 2.increasing order

// void dec(int n){
//     if(n==0){
//         return;
//     }
//     cout<<n<<endl;
//     dec(n-1);
// }
// int main(){
//     int n;
//     cin>>n;
//     dec(n);
//     return 0;
// }

// void inc(int n){
//     if(n==1){
//         cout<<"1"<<endl;
//         return;
//     }
//   inc(n-1);
//   cout<<n<<endl;
 
// }
// int main(){
//     int n;
//     cin>>n;
//     inc(n);
//     return 0;
// }





