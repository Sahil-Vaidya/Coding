#include<iostream>
using namespace std;
// int main()
// {
//     int a;
//     cout << "enter a = ";
//     cin>>a;
//     cout<<"you enter = "<<a;
// }

int sum(int a,int b){
    int sum=a+b;
    cout<<sum<<endl;
}
int main(){
    int a,b;
    cin>>a>>b;
    cout<<sum(a,b)<<endl;
}