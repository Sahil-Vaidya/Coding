// #include<iostream>
// using namespace std;

// class node{
//     public:
//     int data;
//     node* next;

//     //constructor
//     node(int d){
//         this->data=d;
//         this->next=NULL;
//     }

//     //destructor
//     ~node(){

//         int val=this->data;
//         if(this->next!=NULL){
//             delete next;
//             next=NULL;
//         }
//         cout<<"Memory is free "<<val<<endl;
//     }

// };

// void insertnode(node* &tail,int element,int d){
//     //empty node
//     if(tail==NULL){
//     node* temp=new node(d);
//     tail=temp;
//     temp->next=temp;
//     }
//     else{
//         //non-empty nde
//         node* curr=tail;
        
//         while(curr->data!=element){
//             curr=curr->next;
//         }

//         //element found->curr is representing element wala node
//         node* temp=new node(d);
//         temp->next=curr->next;
//         curr->next=temp;
//     }

// }
// void print(node* tail){
//     node* temp=tail;
//     do{
//         cout<<tail->data<<" ";
//         tail=tail->next;
//     }while(tail!=temp);
//     cout<<endl;
// }
// int main(){
//     node* tail=NULL;

//     //empty list me insert karr rahe
//     insertnode(tail,5,3);
//     print(tail);

//     insertnode(tail,3,5);
//     print(tail);

//     insertnode(tail,5,7);
//     print(tail);

//     return 0;
// }

#include<iostream>
using namespace std;

class node{
public:
    int data;
    node* next;

    //constructor
    node(int d){
        this->data=d;
        this->next=NULL;
    }

    //destructor
    ~node(){
        int val=this->data;
        if(this->next!=NULL){
            delete next;
            next=NULL;
        }
        cout<<"Memory is free "<<val<<endl;
    }
};

void insertnode(node* &tail,int element,int d){
    //empty node
    if(tail==NULL){
        node* temp=new node(d);
        tail=temp;
        temp->next=temp;
    }
    else{
        //non-empty node
        node* curr=tail;
        do {
            if(curr->data == element) {
                break;
            }
            curr=curr->next;
        } while(curr != tail);


        // element found->curr is representing element wala node
        node* temp=new node(d);
        temp->next=curr->next;
        curr->next=temp;

        // if element is found at the tail, update tail to the newly inserted node
        if(curr == tail)
            tail = temp;
    }
}

void print(node* tail){
    if(tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    node* temp=tail->next; 
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=tail->next); // Continue until back to the starting node
    cout<<endl;
}


//deletion 

void deletenode(node* &tail,int val){
    //empty case
    if(tail==NULL){
        cout<<"node is empty "<<endl;
        return;
    }
    else{
        //non - empty case
        //assuming that value present in ll
        node* prev=tail;
        node* curr=prev->next;

        while(curr->data!=val)
        {
            prev=curr;
            curr=curr->next;
        }

        prev->next=curr->next;
        //1 node ll
        if(curr==prev){
            tail=NULL;
        }
        curr->next=NULL;
        delete curr;
        
    }
}
int main(){
    node* tail=NULL;

    //empty list me insert karr rahe
    insertnode(tail,5,3);
    print(tail);

    insertnode(tail,3,5);
    print(tail);

    insertnode(tail,5,7);
    print(tail);

    insertnode(tail,3,9);
    print(tail);

    deletenode(tail,5);
    print(tail);

    return 0;
}
