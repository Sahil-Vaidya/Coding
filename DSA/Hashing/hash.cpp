#include<bits/stdc++.h>
using namespace std;

int main(){
    // int n;
    // cin>>n;
    // int arr[n];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }

    // //precompute
    // int hash[13]={0};
    // for(int i=0;i<n;i++){
    //     hash[arr[i]] += 1;
    // }

    // //fetch
    // int q;
    // cin>>q;
    // while(q--){
    //     int number;
    //     cin>>number;

    //     cout<<hash[number]<<endl;
    // }


    string s;
    cin>>s;

    //pre compute
    int hash[26]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]- 'a']++;
    }

    int q;
    cin>>q;
    while(q--){
        char c;
        cin>>c;
        cout<<hash[c-'a']<<endl;
    }
    return 0;
}