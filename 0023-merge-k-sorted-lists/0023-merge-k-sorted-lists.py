# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def mergeKLists(self, lists: List[Optional[ListNode]]) -> Optional[ListNode]:
        if not lists:
            return None
        return self.mergeKListsHelper(lists,0,len(lists)-1)
    
    def mergeKListsHelper(self, lists: List[Optional[ListNode]],start:int,end:int) -> Optional[ListNode]:
        if start==end:
            return lists[start]
        if start+1==end:
            return self.merge(lists[start],lists[end])

        mid=start+(end-start)//2
        left=self.mergeKListsHelper(lists,start,mid)
        right=self.mergeKListsHelper(lists,mid+1,end)
        return self.merge(left,right)
    
    def merge(self, list1: List[Optional[ListNode]],list2: List[Optional[ListNode]]) -> Optional[ListNode]:
        dummy = ListNode()
        tail = dummy

        while list1 and list2:
            if list1.val <= list2.val:
                tail.next = list1
                list1 = list1.next
            else:
                tail.next = list2
                list2 = list2.next
            tail = tail.next

        if list1:
            tail.next = list1
            
        elif list2:
            tail.next = list2

        return dummy.next