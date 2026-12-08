# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def buildTree(self, preorder: list[int], inorder: list[int]) -> TreeNode | None:
        hashmap = {num:i for i,num in enumerate(inorder)}
        def build(i,j,a,b):
        
            if preorder[i:j+1] == [] :
                return None 
            root = TreeNode(preorder[i])
            r_idx = hashmap[preorder[i]]
            root.left =build(i+1,i + len(inorder[a:r_idx]),a,r_idx-1)
            root.right = build(len(inorder[a:r_idx]) + i+1,j, r_idx + 1, b)
            return root
        return build(0,len(preorder)-1,0,len(inorder)-1)
        