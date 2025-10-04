#include<iostream>
using namespace std;

//implementation of node
class Node{
    public:
    int data;
    Node* next;
    
    //contructor for to not store random value
    Node(int data){
        this -> data=data;
        this -> next=NULL;
    }

    //destructor
    ~Node(){
        int value= this -> data;
        //memory free
        if(this -> next!=NULL){
            delete next;
            this->next = NULL;
        }
        cout<<"Memory is free for node data "<<value<<endl;
    }

};

//singally linked list
//insert element

//insert at start
//to add more node
void insert(Node* &head,int d){//reference for not create extra copy
    //new node creation
    Node* temp=new Node(d);
    temp -> next=head;
    head = temp;
}

//insert at end
void insertt(Node* &tail,int d){
    Node* temp=new Node(d);
    tail -> next =temp;
    tail = temp;
}

//insert at mid
void mid(Node* &tail,Node* &head,int position,int d){
    //insert at starting point
    if(position == 1){
        insert(head, d);
        return;
    }
    Node* temp = head;
    int cnt=1;

    while(cnt<position-1){
        temp=temp->next;
        cnt++;
    }
    //insert at last

    if(temp -> next == NULL){
        insertt(tail,d);
        return;
    }

    //creating a node for d
    Node* nodetoinser=new Node(d);
    nodetoinser ->next = temp -> next;
    temp->next=nodetoinser;

}

//Deletion in linkedlist
void deletenode(int position,Node* &head,Node* &tail){

    //deleting first or start node
    if(position == 1){
        Node* temp=head;
        head=head->next;
        //memory free
        temp->next=NULL;
        delete temp;
        if (head == NULL) {
            tail = NULL;
        }
    }
    else{
        //deleting middle or last node
        Node* curr=head;
        Node* prev=NULL;

        int cnt=1;
        while(cnt<position){
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        prev->next=curr->next;
        if (curr == tail) {
            tail = prev;
        }
        curr->next=NULL;
        delete curr;

    }


}



//traverse a linkedlist

void print(Node* &head){
    Node* temp=head;

    while(temp!=NULL){
        cout<< temp -> data<<" ";
        temp = temp->next;
    }cout<<endl;
}


//Search element

bool search(Node* head, int key) {
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data == key) {
            return true;
        }
        temp = temp->next;
    }
    return false;
}


//floyd cycle detection algo
Node* floyddetection(Node* head){
    if(head==NULL){
        return NULL;
    }

    Node* slow=head;
    Node* fast=head;
    while(slow!=NULL && fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
        }
        slow=slow->next;
        if(slow==fast){
            cout<<"present at "<< slow->data<<endl;
            return slow;
        }
    }
    return NULL;
}

//find the starting point of loop
Node* getstarting(Node* head){
    if(head==NULL){
        return NULL;
    }

    Node* intersection=floyddetection(head);
    Node* slow=head;

    while(slow!=intersection){
        slow=slow->next;
        intersection=intersection->next;
    }
    return slow;
}


//remove loop
void removeloop(Node* head){
    if(head==NULL){
        return;
    }

    Node* startnode=getstarting(head);
    Node* temp=startnode;

    while(temp!=startnode){
        temp=temp->next;
    }
    temp->next=NULL;

}


int main(){
    //create a new node
    Node* Node1= new Node(10);
    // cout<<Node1 -> data<<endl;
    // cout<<Node1 -> next<<endl;

    //head pointed to next node
    Node* head = Node1;
    Node* tail = Node1;
    print(head);

    //insert(head,12);
    insertt(tail,12);
   // print(head);

    //insert(head,15);
    insertt(tail,15);
    //print(head);

    mid(tail,head,4,22);
    //print(head);

    //deletion
   // deletenode(4,head,tail);
    //print(head);

    //cout<<search(head,10);

    tail->next=head->next;
    cout<<"head "<<head->data<<endl;
    cout<<"tail "<<tail->data<<endl;

    if(floyddetection(head)!=NULL){
        cout<<"cycle is present"<<endl;
    }
    else{
        cout<<"cycle is not present"<<endl;
    }

    Node* loop=getstarting(head);
    cout<<"Startint pt of loop "<<loop->data<<endl;

    removeloop(head);
    print(head);
}
