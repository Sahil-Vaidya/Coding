class Solution {
public:
    bool hasCycle(ListNode *head) {
        if(head==NULL || head->next==NULL){
            return head;
        }

        ListNode* temp=head->next;
        while(temp!=NULL && temp!=head){
            temp=temp->next;
        }
        if(temp==NULL){
            return false;
        }
        else{
            return true;
        }
    }
};