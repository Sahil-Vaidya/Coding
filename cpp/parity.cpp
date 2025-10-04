#include<iostream>
using namespace std;

bool parity(int sequence,int n) {
   int count=0;
    for (int i = 0; i < n; i++) {
     if (sequence[i] == 1) {
            count++;
        }
   }
    return (count % 2) == 0;
}

int main() {
    int n;
    cin >> n;
    int sequence[n];
    for(int i=0;i<n;i++){
        cout<<sequence[i];
    }

    bool result = parity(sequence,n);
    cout << "The parity is = " << result;

    return 0;
}
