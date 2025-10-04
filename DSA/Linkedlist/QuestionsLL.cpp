#include<iostream>
using namespace std;

// Reverse a linked list
struct node {
    int data;
    node* next;
    node(int val) : data(val), next(nullptr) {}
};

// Node* reverseLinkedList(Node *head) {
//     if(head == nullptr || head->next == nullptr) {
//         return head;
//     }

//     Node* prev = nullptr;
//     Node* curr = head;
//     Node* forward = nullptr;

//     while(curr != nullptr) {
//         forward = curr->next;
//         curr->next = prev;
//         prev = curr;
//         curr = forward;
//     }
//     return prev;
// }

// // Function to print the linked list
// void printLinkedList(Node* head) {
//     while (head != nullptr) {
//         cout << head->data << " ";
//         head = head->next;
//     }
//     cout << endl;
// }

// int main() {
//     // Creating a sample linked list
//     Node* head = new Node(1);
//     head->next = new Node(2);
//     head->next->next = new Node(3);
//     head->next->next->next = new Node(4);
//     head->next->next->next->next = new Node(5);

//     cout << "Original Linked List: ";
//     printLinkedList(head);

//     // Reversing the linked list and updating the head pointer
//     head = reverseLinkedList(head);

//     cout << "Reversed Linked List: ";
//     printLinkedList(head);

//     return 0;
// }

 //Recursive method


void reverse(node* head,node* curr,node* prev){
    //base case
    if(curr==nullptr){
        head=prev;
        return;
    }

    node* forward=curr->next;
    reverse(head,forward,prev);
    curr->next=prev;
}

node* reversell(node* &head){
    node* curr=head;
    node* prev=nullptr;
    reverse(head,curr,prev);
    return head;
}
