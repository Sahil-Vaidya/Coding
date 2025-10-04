#include<iostream>
#include<vector>
using namespace std;

//intro 

// int main(){
//     char name[20];

//     cout<<"Enter your name = "<<endl;
//     cin>>name;

//     name[2]='\0';//null value

//     cout<<"Your name is = "<<name<<endl;
//     return 0;
// }

            
            //find length of string

// int getlength(char name[]){
//     int count=0;

//     for(int i=0;name[i]!='\0';i++){
//         count++;
//     }
//     return count;
// }

// int main(){
//     char name[20];

//     cout<<"Enter your name = "<<endl;
//     cin>>name;

//     cout<<"Length of string is = "<<getlength(name)<<endl;
//     return 0;
// }


        //Reverse a string

//     void reverse(char name[],int n){
//         int s=0;
//         int e=n-1;
//         while(s<e){
//             swap(name[s++],name[e--]);
//         }
//     }

//     int getlength(char name[]){
//     int count=0;

//     for(int i=0;name[i]!='\0';i++){
//         count++;
//     }
//     return count;
// }

//     int main(){
//     char name[20];

//     cout<<"Enter your name = "<<endl;
//     cin>>name;
//     int len=getlength(name);
//     reverse(name,len);
//     cout<<"reverse of string is = "<<name<<endl;
//     return 0;
// }

      
        //check palindrome

// bool checkpalindrome(char a[],int n){
//     int s=0;
//     int e=n-1;
//     while(s<=e){
//         if(a[s] !=a[e]){
//             return 0;
//         }
//         else{
//             s++;
//             e--;
//         }
//     }
//     return 1;
// }

// void reverse(char name[],int n){
//         int s=0;
//         int e=n-1;
//         while(s<e){
//             swap(name[s++],name[e--]);
//         }
//     }

//     int getlength(char name[]){
//     int count=0;

//     for(int i=0;name[i]!='\0';i++){
//         count++;
//     }
//     return count;
// }

//     int main(){
//     char name[20];

//     cout<<"Enter your name = "<<endl;
//     cin>>name;
//     int len=getlength(name);

//     reverse(name,len);
//     cout<<"reverse of string is = "<<name<<endl;

//     cout<<"check palindrome = "<<checkpalindrome(name,len)<<endl;
//     return 0;
// }


    //maximum occurence ina string

    char getmaxoccurence(string s){
        int arr[26]={0};

        //create an array to count character
        for(int i=0;i<s.length();i++){
            char ch=s[i];
            //lowercase
            int num=0;
            if(ch >= 'a' && ch<='z'){
                num=ch-'a';
            }
            else{//uppercase
                num=ch-'A';
            }
            arr[num]++;
        }

        //find maximum occurence
        int maxi=-1,ans=0;
        for(int i=0;i<26;i++){
            if(maxi<arr[i]){
                ans=1;
                maxi=arr[i];
            }
        }
        char finalans='a'+ans;
        return finalans;
    }
    int main(){
        string s;
        cout<<"write a string = ";
        cin>>s;
        cout<<"maximum occurence is = "<<getmaxoccurence(s)<<endl;
        return 0;
    }


