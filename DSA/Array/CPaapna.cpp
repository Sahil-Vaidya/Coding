#include <iostream>
#include <climits> // Include the header for INT_MAX
using namespace std;

//find the repeating element

// int main(){
//     int n;
//     cout<<"Enter the number of elements: ";
//     cin>>n;
//     int a[n];

//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }

//     const int N=1e6+2;
//     int index[N];
//     for(int i=0;i<N;i++){
//         index[i]=-1;
//     }

//     int minindex=INT_MAX;

//     for(int i=0;i<n;i++){
//         if(index[a[i]]!=-1){
//             minindex=min(minindex,index[a[i]]);
//         }
//         else{
//             index[a[i]]=i;
//         }
//     }

//     if(minindex == INT_MAX){
//         cout<<"-1"<<endl;
//     }
//     else{
//         cout<<a[minindex]<<endl; // Output the repeating element, not its index
//     }

//     return 0;
// }


//find the contiguous subarray which adds to a given number s

// int main(){

//     int n,s;
//     cin>>n>>s;

//     int a[n];//initialized array
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     int i=0,j=0,st=0,ed=-1,sum=0;
//     while(j<n && sum+a[j]<=s){
//         sum+=a[j];
//         j++;
//     }

//     if(sum == s){
//         cout<<i+1<<" "<<j<<endl;
//         return 0;
//     }

//     while(j<n){
//         sum+=a[j];
//         while(sum>s){
//             sum -=a[i];
//             i++;
//         }
//         if(sum==s){
//             st=i+1;
//             ed=j+1;
//             break;
//         }
//         j++;
//     }
//     cout<<st<<" "<<ed<<endl;


//     return 0;
// }



//Smallest positive missing number
int main(){

    int n;
    cin>>n;
    int a[n];

    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    const int N=1e6 +2;
    bool check[N];

    for(int i=0;i<N;i++){//check if negative number
        check[i]=false;
    }

    for(int i=0;i<n;i++){//for positive number
        if(a[i]>=0){
            check[a[i]]=1;

        }
    }
    int ans=0;
    for(int i=0;i<N;i++){//check the missing number
        if(check[i]==false){
            ans=i;
            break;
        }
    }
    cout<<ans<<endl;


    return 0;
}