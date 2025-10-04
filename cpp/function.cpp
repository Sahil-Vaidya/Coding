#include<iostream>
#include<math.h>
using namespace std;

// int add(int num1,int num2){
//     int sum=num1+num2;
//     return sum;
// }
// int main(){
//     int a=5;
//     int b=2;
//     cout<<add(a,b)<<endl;
//     return 0;
// }


//Questions of function

//print all prime number between 2 given number

// bool isprime(int num){
//     for(int i=2;i<=sqrt(num);i++){
//         if(num%i==0){
//             return false;
//         }
//     }
//     return true;
// }

// int main(){
//     int a,b;
//     cin>>a>>b;

//     for (int i=a;i<=b;i++){
//         if(isprime(i)){
//             cout<<i<<endl;
//         }
//     }
// }


//fibonacci sequence

void fib(int n){
    int t1 = 0;
    int t2 = 1;
    int nextterm;

    for(int i = 1; i <= n; i++){
        if(t1>n)
        break;
        cout << t1 << " ";
        nextterm = t1 + t2;
        t1 = t2;
        t2 = nextterm;
    }
    return;
}

int main(){
    int n;
    cout << "Enter the value of n = " << endl;
    cin >> n;

    fib(n);

    return 0;
}


//factorial of a number n

// int fact(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact=fact*i;
//     }
//     return fact;
// }


// int main(){
//     int n;
//     cin>>n;

//     int ans=fact(n);
//     cout<<ans<<endl;

// }

//Binary coefficient(nCr)

// int fact(int n){
//     int fact=1;
//     for(int i=1;i<=n;i++){
//         fact=fact*i;
//     }
//     return fact;
// }

// int main(){
//     int n,r;
//     cin>>n>>r;
//     int ans=fact(n)/(fact(r)*fact(n-r));
//     cout<<ans<<endl;
// }



//print pascal triangle pattern

// 1
// 1 1
// 1 2 1
// 1 3 3 1
// 1 4 6 4 1

// int fact(int n){
//     int fact=1;
//     for (int i=1;i<=n;i++){
//         fact=fact*i;
//             }
//             return fact;
// }

// int main(){
//     int n;
//     cin>>n;

//     for(int i=0;i<=n;i++){
//         for(int j=0;j<=i;j++){
//             cout<<fact(i)/(fact(j)*fact(i-j));
//         }
//         cout<<endl;
//     }
// }