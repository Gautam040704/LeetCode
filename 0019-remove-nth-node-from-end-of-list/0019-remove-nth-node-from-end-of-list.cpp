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
        int len=0;
        while(temp->next!=NULL){
            len++;
            temp=temp->next;
        }
        return len+1;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int nodeDelete=getLen(head)-n+1;
        if(nodeDelete==1){
            ListNode* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
            return head;
        }
        int cnt=1;
        ListNode* curr=head;
        ListNode* prev=NULL;
        while(cnt<nodeDelete){
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        prev->next=curr->next;
        curr->next=NULL;
        delete curr;
        return head;
    }
};