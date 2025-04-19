/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int getLen(ListNode* head){
        ListNode* temp=head;
        int len=1;
        while(temp->next!=NULL){
            len++;
            temp=temp->next;
        }
        return len;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL){
            return head;
        }

        int n = getLen(head);

        ListNode* curr = head;
        while(curr->next!=NULL){
            curr=curr->next;
        }

        curr->next=head;
        curr=head;

        for(int i=0;i<n-(k%n)-1;i++){
            curr=curr->next;
        }

        head = curr->next;
        curr->next=NULL;

        return head;
    }
};