#include<iostream>
using namespace std;

//given two integers m and n calculate the sum of all cubes of all integers from m to n inclusive. if m is greater than n, the result should be zero or an appropriate message should be displayed
// long long sumofcube(int m,int n){
//     if(m>n){
//         return 0;
//     }
//     long long sum=0;
//     for(int i=m;i<=n;i++){
//         sum +=i*i*i;
//     }
//     return sum;
// }

// int main(){
//     int m,n;
//     cout<<"Enter a number m and n "<<endl;
//     cin>>m>>n;

//     long long result=sumofcube(m,n);
//     if(result!=0){
//         cout<<"the ans is : "<<result<<endl;
//     }
//     return 0;
// }
//========================================================================================================
//Given a non-negative integer c, decide whether there're two integers a and b such that a2 + b2 = c.

 

// Example 1:

// Input: c = 5
// Output: true
// Explanation: 1 * 1 + 2 * 2 = 5

class Solution {
public:
    bool judgeSquareSum(int c) {
        if (c == 0) {
            return true;
        }
        if (c == 1) {
            return true;
        }

        for (long long a = 0; a * a <= c; a++) {
            for (long long b = 0; b * b <= c; b++) {
                if (a * a + b * b > c) {
                    break;
                }
                if (a * a + b * b == c) {
                    return true;
                }
            }
        }
        return false;
    }
};