#include<iostream>
using namespace std;

//reach home

// void reachhome(int src,int des){
//     cout<<"source"<<src<<" "<<"destination"<<des<<endl;

//     if(src==des){//base case
//         cout<<"pohuch gaya"<<endl;
//         return ;
//     }

//     //processing 1 step 
//     src++;

//     //recursive call
//     reachhome(src,des);
// }


// int main(){
//     int src=1;
//     int des=10;

//     cout<<endl;
//     reachhome(src,des);

//     return 0;
// }


//fibonacci number
// int fib(int n) {
//     if (n == 0) {
//         return 0;
//     }
//     if (n == 1) {
//         return 1;
//     }

//     int ans = fib(n - 1) + fib(n - 2);
//     return ans;
// }

// int main() {
//     int a;
//     std::cin >> a;
//     int ans = fib(a);
//     std::cout << ans << std::endl;

//     return 0;
// }

//find nth fibo
// int fib(int n){
//     if(n == 0 || n == 1) {  // base case
//         return n;
//     }
//     return fib(n-1) + fib(n-2);
// }

// int main(){
//     int n;
//     cin >> n;
//     cout << fib(n) << endl;
//     return 0;
// }


//climb stairs
// int countDistinctWays(int nStairs) {
//     //base case
//     if(nStairs<0)
//         return 0;

//     if(nStairs==0)
//         return 1;

//     int ans=countDistinctWays(nStairs-1)+countDistinctWays(nStairs-2);
//     return ans;
// }
// int main(){
//     int n;
//     cin>>n;
//     int ans=countDistinctWays(n);
//     cout<<ans;
// }

//say digits

void saydigit(int n,string arr[]){
    if(n==0)
        return ;
    
    int digit=n%10;
    n=n/10;

    //recursive call
    saydigit(n,arr);
    cout<<arr[digit]<<" ";
}

int main(){
    int n;
    cin>>n;
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};

    saydigit(n,arr);
    cout<<endl<<endl<<endl;
}
