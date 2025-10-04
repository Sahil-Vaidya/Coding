#include <iostream>
#include <stack>
using namespace std;

//int main(){

    //Using stl
    /*
    //stack creation
    stack<int> s;

    //push 
    s.push(2);
    s.push(3);

    //pop
    s.pop();
    //s.pop();

    cout<<"The top element is "<<s.top()<<endl;

    if(s.empty()){
        cout<<"Stack is empty "<<endl;
    }
    else{
        cout<<"Stack is not empty "<<endl;
    }

    cout<<"Size of stack "<<s.size()<<endl;

    return 0;
    */
//}

//Stack Inplementation

class Stack {
    // properties
public:
    int *arr;
    int top;
    int size;

    // behaviors
    Stack(int size) {
        this->size = size;
        arr = new int[size];
        top = -1;
    }

   void push(int element) {
    if (top + 1 < size) {
        top++;
        arr[top] = element;
    }
    else {
        cout << "Stack is overflow " << endl;
    }
}


    void pop() {
        if (top >= 0) {
            top--;
        }
        else {
            cout << "Stack is underflow " << endl;
        }
    }

    int peek() {
        if (top >= 0) {
            return arr[top];
        }
        else {
            cout << "Stack is empty" << endl;
            return -1; 
        }
    }

    bool isempty() {
        if (top == -1) {
            return true;
        }
        else {
            return false;
        }
    }
};

int main() {
    Stack st(5);

    st.push(22);
    st.push(43);
    st.push(44);

    cout << st.peek() << endl;

    st.pop();

    cout << st.peek() << endl;

    if(st.isempty()){
        cout<<"Stack is empty "<<endl;
    }
    else{
        cout<<"Stack is not empty "<<endl;
    }

    return 0;
}