#include<iostream>
#include<math.h>
using namespace std;
int main(){

    class solution{

        int reverse(int x){

            int ans=0;
            while(x!=0){
                int digit=x%10;
                int ans=(ans*10)+digit;
                x=x/10;
            }
            return ans;
        }
        
    };


}