# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def rotateRight(self, head: Optional[ListNode], k: int) -> Optional[ListNode]:
        if not head:
            return
        if not head.next:
            return head
        
        temp = head
        start = head
        count = 1
        while temp.next:
            count+=1
            temp = temp.next
        
        temp.next = start
        i = 1
        while i<count-(k%count):
            start = start.next
            i+=1
        
        newHead = start.next
        start.next = None

        return newHead
            
        