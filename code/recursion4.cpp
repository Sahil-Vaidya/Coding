#include<iostream>
using namespace std;

//Reverse string

// void reverse(string& str,int i,int j){
//     cout<<"call revsive  "<<str<<endl;
//     //base case
//     if(i>j){
//         return ;
//     }

//     swap(str[i],str[j]);
//     i++;
//     j--;

//     //recursive call
//     reverse(str,i,j);
// }

// int main(){

//     string name="sahil";
//     cout<<endl;
//     reverse(name,0,name.length()-1);
//     cout<<endl;
//     cout<<name<<endl;

//     return 0;
// }


            //check palindrome

// bool checkpalindrome(string str,int i,int j){
//     //base case
//     if(i>j){
//         return true;
//     }

//     if(str[i]!=str[j]){
//         return false;
//     }
//     else{
//         return checkpalindrome(str,i+1,j-1);
//     }
// }

// int main(){
//     string name="abba";

//     bool ispalindrome=checkpalindrome(name,0,name.size()-1);

//     if(ispalindrome){
//         cout<<"it is palindrome"<<endl;
//     }
//     else{
//         cout<<"it is not"<<endl;
//     }
// }


        //Exponential power(square)
// int power(int a,int b){
//     //base case
//     if(b==0){
//         return 1;
//     }
//     if(b==1){
//         return a;
//     }
//     int ans=power(a,b/2);

//     //for even
//     if(b%2==0){
//         return ans*ans;
//     }
//     else{
//         return a*ans*ans;
//     }
// }

// int main(){
//     int a,b;
//     cin>>a>>b;
//     int ans=power(a,b);
//     cout<<"answer is = "<<ans<<endl;
// }


//bubble sort
void sortarr(int arr[],int size){
    //base case
    if(size==0 || size ==1){
        return ;
    }

    //1 case solve krde
    for(int i=0;i<size-1;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
    }
    //recursive call
    sortarr(arr,size-1);
}

int main(){
    int arr[5]={4,3,7,6,1};

    sortarr(arr,5);

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}
