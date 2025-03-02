/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    void insertAtTail(Node* &head,Node* &tail,int d){
        Node* temp=new Node(d);
        if(head==NULL){
            head=temp;
            tail=temp;
            return;
        }
        else{
            tail->next=temp;
            tail=temp;
        }
    }
    Node* copyRandomList(Node* head) {
        Node* clonehead=NULL;
        Node* clonetail=NULL;

        Node* temp=head;

        while(temp!=NULL){
            insertAtTail(clonehead,clonetail,temp->val);
            temp=temp->next;
        }

        unordered_map<Node*,Node*> mapping;
        Node* originalNode=head;
        Node* cloneNode=clonehead;
        while(originalNode!=NULL && cloneNode!=NULL){
            mapping[originalNode]=cloneNode;
            originalNode=originalNode->next;
            cloneNode=cloneNode->next;
        }
        originalNode=head;
        cloneNode=clonehead;
        while(originalNode!=NULL){
            cloneNode->random=mapping[originalNode->random];
            originalNode=originalNode->next;
            cloneNode=cloneNode->next;
        }
        return clonehead;
    }
};