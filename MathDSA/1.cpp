#include<iostream>
using namespace std;

//prime number

bool isprime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2;i<n;i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    cout<<"Enter the number = ";
    cin>>n;

    if(isprime(n)){
        cout<<"Number is prime"<<endl;
    }
    else{
        cout<<"Number is not prime"<<endl;
    }
    
}

//count prime number
class Solution {
public:
bool isprime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2;i<n;i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}
    int countPrimes(int n) {
        int count=0;
        for(int i=2;i<n;i++){
            if(isprime(i)){
                count++;
            }
        }
        return count;
    }
};