# Definition for singly-linked list.
# class ListNode(object):
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution(object):
    def reverse(self,node):
        prev=None
        curr=node
        
        while curr:
            temp = curr.next
            curr.next=prev
            prev=curr
            curr=temp
        return prev    

    def isPalindrome(self, head):
        """
        :type head: Optional[ListNode]
        :rtype: bool
        """
        if not head and head.next:
            return true
        
        slow,fast=head,head
        while fast and fast.next:
            slow=slow.next
            fast=fast.next.next
        
        reverseList = self.reverse(slow)

        p1,p2=head,reverseList

        while p2:
            if p1.val!=p2.val:
                return False
            p1=p1.next
            p2=p2.next

        return True        