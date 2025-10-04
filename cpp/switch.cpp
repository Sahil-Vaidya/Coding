#include<iostream>
using namespace std;
int main(){
        //using break;

    //check the case
//         int num=2;
//         cout<<endl;
//         switch(num){
//             case 1: cout<<"First"<<endl;
//             break;
//             case 2: cout<<"Second"<<endl;
//             break;
//             default: cout<<"This is deafult";
//         }
//         cout<<endl;

        //check for char

        // char ch='2';
        // cout<<endl;
        // switch(ch){
        //     case 1: cout<<"First"<<endl;
        //     break;
        //     case '2': cout<<"character Second"<<endl;
        //     break;
        //     default: cout<<"This is deafult";
        // }
        // cout<<endl;

        //condition inside condition

        // int num=2;
        // char ch='1';
        // cout<<endl;
        // switch(ch){
        //     case 1: cout<<"First"<<endl;
        //     break;

        //     case '1': switch(num){
        //         case 2: cout<<"value of num is = "<<num<<endl;
        //         break;
        //     }
           
        //     break;
        //     default: cout<<"This is deafult";
        // }
        // cout<<endl;


//calculator

    int a,b;
    cout<<"Enter the value of a = "<<endl;
    cin>>a;

    cout<<"Enter the value of b= "<<endl;
    cin>>b;

    char op;
    cout<<"This your operator you can choose"<<endl;
    cin>>op;

    switch (op)
    {
    case '+':cout<<(a+b)<<endl;
        break;

    case '-':cout<<(a-b)<<endl;
        break;

    case '*':cout<<(a*b)<<endl;
        break;

    case '/':cout<<(a/b)<<endl;
        break;

    case '%':cout<<(a%b)<<endl;
        break;


    default: cout<<"Enter a valid operations"<<endl;
    }



}
