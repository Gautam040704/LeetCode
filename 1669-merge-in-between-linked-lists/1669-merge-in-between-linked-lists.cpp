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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* temp1=list1;
        ListNode* temp2=list1;
        ListNode* temp3=list2;
        int cnt1=1;
        int cnt2=0;
        while(cnt1<a){
            temp1=temp1->next;
            cnt1++;
        }
        while(cnt2<b){
            temp2=temp2->next;
            cnt2++;
        }
        while(temp3->next!=NULL){
            temp3=temp3->next;
        }
        temp1->next=list2;
        temp3->next=temp2->next;
        temp2->next=NULL;
        return list1;
    }
};