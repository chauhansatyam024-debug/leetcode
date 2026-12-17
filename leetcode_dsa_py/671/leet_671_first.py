# Definition for a binary tree node.
# class TreeNode(object):
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution(object):
    def findSecondMinimumValue(self, root):
        """
        :type root: Optional[TreeNode]
        :rtype: int
        """
        lst = [];
        min1 = float('inf')
        min2 = float('inf')

        def mins(root,lst):
            if root is None:
                return
                
            lst.append(root.val)

            mins(root.left,lst)
            mins(root.right,lst)
            
        mins(root,lst)

        for i in range(len(lst)):
            if lst[i] < min1:
                min1 = lst[i]
            elif lst[i] > min1 and lst[i] < min2:
                min2 = lst[i]
        
        return -1 if min2 == float('inf') else min2
        
