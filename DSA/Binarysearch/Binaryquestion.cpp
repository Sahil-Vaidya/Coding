#include<iostream>
using namespace std;
//first and last occurence array

// int firstocc(int arr[],int n,int key){
//     int s=0;
//     int e=n-1;
//     int ans=-1;
//     while(s<=e){

//         int mid=(s+e)/2;

//         if(arr[mid]==key){
//             ans=mid;
//             e=mid-1;
//         }
//         else if(key>arr[mid]){
//             s=mid+1;
//         }
//         else if(key<arr[mid]){
//             e=mid-1;
//         }
//     }
//     return ans;
// }

// int lastocc(int arr[],int n,int key){
//     int s=0;
//     int e=n-1;
//     int ans=-1;
//     while(s<=e){

//         int mid=(s+e)/2;

//         if(arr[mid]==key){
//             ans=mid;
//             s=mid+1;
//         }
//         else if(key>arr[mid]){
//             s=mid+1;
//         }
//         else if(key<arr[mid]){
//             e=mid-1;
//         }
//     }
//     return ans;
// }


// int main(){
//     int arr[5]={0,1,3,3,5};

//     cout<<"first occurence of 3 of index is = "<<firstocc(arr,5,3)<<endl;
//     cout<<"last occurence of 3 of index is = "<<lastocc(arr,5,3)<<endl;

//     return 0;
// }


// find Pivot in an array

// int getpivot(int arr[],int n){

//     int s=0;
//     int e=n-1;

//     while(s<e){

//         int mid=(s+e)/2;

//         if(arr[mid]>=arr[0]){

//             s=mid+1;
//         }
//         else{
//             e=mid;
//         }
//     }
//     return s;
// }

// int main(){
//     int arr[5]={8,3,10,17,1};

//     cout<<"Pivot is = "<<getpivot(arr,5)<<endl;
// }


// square root of x
 int sqrtinteger(int n){
        int s=0;
        int e=n;
         int ans=-1;
        while(s<=e){
            int mid=s+(e-s)/2;
            
             int square=mid*mid;

            if(square==n){
                return mid;
            }

            if(square<n){
                ans=mid;
                s=mid+1;
            }
            else{
                e=mid-1;
            }
          
        }
          return ans;
    }

    double moreprecision(int n,int precision,int tempsol){
        double factor=1;
        double ans=tempsol;

        for(int i=0;i<precision;i++){
            factor=factor/10;

            for(double j=ans;j*j<n;j=j+factor){
                ans=j;
            }

        }
        return ans;
    }
    int main(){
        int n;
        cout<<"Enter the n = "<<endl;
        cin>>n;

        int tempsol=sqrtinteger(n);
        cout<<"Answer is = "<<moreprecision(n,3,tempsol)<<endl;

        return 0;
    }