#include<iostream>
#include<math.h>
using namespace std;
int main(){

    // int num=5;
    // cout<<num<<endl;

    // //address of operator - &
    // // cout<<"address of num is  "<<&num<<endl;
    
    // int *ptr=&num;
    // cout<<"the value of num = "<<*ptr<<endl;

    // cout<<"size of integer is"<<sizeof(num)<<endl;



    //two way to declare pointer

    // int i=5;
    // int *p=&i;
    // cout<<p<<endl;
    // cout<<*p<<endl;

    // int *q=0;
    // q=&i;
    // cout<<q<<endl;
    // cout<<*q<<endl;


    // int num=5;
    // int a=num;
    // a++;
    // cout<<num<<endl;

    // int *p=&num;
    // cout<<num<<endl;
    // (*p)++;
    // cout<<"after "<<num<<endl;


    // //copy pointer
    // int *q=p;
    // cout<<p<<" "<<q<<endl;
    // cout<<*p<<"  "<<*p<<endl;



    //imp airthmetic pointer

    int i=3;
    int *t=&i;
    // cout<<(*t)++<<endl;

    *t=*t+1;
    cout<<*t<<endl;

    t=t+1;
    cout<<t<<endl;

}
