# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def buildTree(self, preorder: list[int], inorder: list[int]) -> TreeNode | None:
        if preorder == [] : 
            return None 
        root = TreeNode(preorder[0])
        r_idx = inorder.index(preorder[0])
        root.left = self.buildTree(preorder[1:len(inorder[:r_idx]) + 1], inorder[:r_idx])
        root.right = self.buildTree(preorder[len(inorder[:r_idx]) + 1:], inorder[r_idx + 1:])
        return root

        