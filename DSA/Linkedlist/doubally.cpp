#include<iostream>
using namespace std;

class node{
public:
    int data;
    node* prev;
    node* next;

    //constructor
    node(int d){
        this->data=d;
        this->prev=NULL;
        this->next=NULL;
    }

    ~node(){
        int val=this->data;
        if(next!=NULL){
            delete next;
            next=NULL;
        }
        cout<<"memory is free for node "<<val<<endl;
    }
};

//traverse a linked list
void print(node* head){
    node* temp=head;

    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

//gives length
int getlen(node* head){
    int len=0;
    node* temp=head;

    while(temp!=NULL){
        len++;
        temp=temp->next;
    }
    return len;
}

void insertathead(node* &head, int d){
    node* temp = new node(d);
    temp->next = head;
    if (head != nullptr) {
        head->prev = temp;
    }
    head = temp;
}

void insertattail(node* &tail, int d) {
    node* temp = new node(d);
    temp->prev = tail;
    tail->next = temp;
    tail = temp;
}

void insertatposition(node* &head,node* &tail,int position,int d){
    if(position == 1){
        insertathead(head, d);
        return;
    }

    node* temp = head;
    int cnt=1;

    while(cnt<position-1 && temp != NULL){
        temp=temp->next;
        cnt++;
    }

    if(temp == NULL){ // If position is beyond the length of the list, insert at tail
        insertattail(tail, d);
        return;
    }

    //creating a node for d
    node* nodetoinser=new node(d);
    nodetoinser->next=temp->next;
    if(temp->next != NULL) {
        temp->next->prev = nodetoinser;
    }
    temp->next=nodetoinser;
    nodetoinser->prev=temp;
}


//Deletion in linkedlist
// void deletenode(int position,node* &head){

//     //deleting first or start node
//     if(position == 1){
//         node* temp=head;
//         temp->next->prev=NULL;
//         head=temp->next;
//         temp->next=NULL;
//         delete temp;

//     }
//     else{
//         //deleting middle or last node
//         node* curr=head;
//         node* prev=NULL;

//         int cnt=1;
//         while(cnt<position){
//             prev=curr;
//             curr=curr->next;
//             cnt++;
//         }
//         curr->prev=NULL;
//         prev->next=curr->next;
//         curr->next=NULL;
//         delete curr;

//     }
// }
void deletenode(int position, node* &head, node* &tail) {
    // Deleting from an empty list is not possible
    if (head == nullptr) {
        cout << "List is empty. Deletion not possible." << endl;
        return;
    }

    // Deleting the first node
    if (position == 1) {
        node* temp = head;
        head = head->next;
        if (head != nullptr) {
            head->prev = nullptr;
        } else {
            tail = nullptr; // Update tail when the list becomes empty
        }
        temp->next = nullptr;
        delete temp;
    } else {
        // Deleting from any other position
        node* curr = head;
        int cnt = 1;
        while (cnt < position && curr != nullptr) {
            curr = curr->next;
            cnt++;
        }
        if (curr == nullptr) {
            cout << "Invalid position." << endl;
            return;
        }
        // Adjust the pointers of adjacent nodes
        if (curr == tail) {
            tail = curr->prev;
            tail->next = nullptr;
        } else {
            curr->prev->next = curr->next;
            curr->next->prev = curr->prev;
        }
        curr->prev = nullptr;
        curr->next = nullptr;
        delete curr;
    }
}


int main(){
    node* node1=new node(10);
    node* head=node1;
    node* tail=node1;
    print(head);

    insertathead(head,11);
    print(head);

    insertathead(head,12);
    print(head);

    insertathead(head,8);
    print(head);

    insertattail(tail,15);
    print(head);

    insertatposition(head,tail,4,22);
    print(head);

    deletenode(3,head,tail);
    print(head);

    return 0;
}
