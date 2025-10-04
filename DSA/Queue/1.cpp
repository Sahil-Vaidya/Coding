#include <iostream>
#include <queue>
using namespace std;

int main(){

    queue<int> q;

    q.push(11);
    q.push(15);
    q.push(8);



    cout<<"Size of queue is : "<<q.size()<<endl;

    q.pop();

    cout<<"Size of queue is : "<<q.size()<<endl;
    
    cout<<"Front element : "<<q.front()<<endl;
    if(q.empty()){
        cout<<"Queue is empty : "<<endl;
    }
    else{
        cout<<"Not empty"<<endl;
    }

}