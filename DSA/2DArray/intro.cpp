#include<iostream>
using namespace std;

// bool ispresent(int arr[3][4],int target,int row,int col){
//      for(int i=0;i<4;i++){
//         for(int j=0;j<3;j++){
//            if(arr[j][i] == target){
//             return 1;
//            }
//         }
//     }
//     return 0;
// }

// int  main(){
//     //create 
//     int arr[3][4];
//     // int arr[3][4]={{1,11,111,1111},{2,22,222,2222},{3,33,333,3333}};

// /*    //taking input ->row wise
//     for(int i=0;i<3;i++){
//         for(int j=0;j<4;j++){
//             cin>>arr[i][j];
//         }
//     }
// */

//     //taking input ->col wise
//     for(int i=0;i<4;i++){
//         for(int j=0;j<3;j++){
//             cin>>arr[j][i];
//         }
//     }

//     //output
//      for(int i=0;i<3;i++){
//         for(int j=0;j<4;j++){
//             cout<<arr[i][j]<<" ";
//         }cout<<endl;
//     }

//     //search element
//     int target;
//     cout<<"Enter element to search"<<endl;
//     cin>>target;

//     if(ispresent(arr,target,3,4)){
//         cout<<"Element present"<<endl;
//     }
//     else{
//         cout<<"Not pesent"<<endl;
//     }
// }


//Row wise sum
// void printsum(int arr[3][3],int row,int col){
//     cout<<"printing the sum = ";
//     int sum=0;
//      for(int row=0;row<3;row++){
//         for(int col=0;col<3;col++){
//             sum +=arr[row][col];

//         }
//         cout<<sum<<" ";
//     }cout<<endl;
// }

// int main(){
//     int arr[3][3];


//     cout<<"Enter the elements"<<endl;
//     for(int row=0;row<3;row++){
//         for(int col=0;col<3;col++){
//             cin>>arr[row][col];
//         }
//     }

//     //printing the array
//      for(int row=0;row<3;row++){
//         for(int col=0;col<3;col++){
//             cout<<arr[row][col]<<" ";
//         }cout<<endl;
//     }

//     printsum(arr,3,3);

// }

//Largest row sum
void printsum(int arr[3][3],int row,int col){
    cout<<"printing the sum = ";
    int sum=0;
     for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            sum +=arr[row][col];

        }
        cout<<sum<<" ";
    }cout<<endl;
}
int Largestrow(int arr[][3],int row,int col){
    int maxi=INT_MIN;
    
    int sum=0;
    int rowindex=-1;
     for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            sum +=arr[row][col];

        }
        if(sum>maxi){
             rowindex=row;
            maxi=sum;
           
        }
        
}
cout<<"the largest sum = "<<maxi<<endl;
return row;
}

int main(){
    int arr[3][3];


    cout<<"Enter the elements"<<endl;
    for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            cin>>arr[row][col];
        }
    }

    //printing the array
     for(int row=0;row<3;row++){
        for(int col=0;col<3;col++){
            cout<<arr[row][col]<<" ";
        }cout<<endl;
    }

    printsum(arr,3,3);
    Largestrow(arr,3,3);

}