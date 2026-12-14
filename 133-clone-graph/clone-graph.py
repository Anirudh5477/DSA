"""
# Definition for a Node.
class Node:
    def __init__(self, val = 0, neighbors = None):
        self.val = val
        self.neighbors = neighbors if neighbors is not None else []
"""

from typing import Optional
class Solution:
    def cloneGraph(self, node: Optional['Node']) -> Optional['Node']:
        seen = {}
        def dfs(node):
            if node in seen:
                return seen[node]
            habibi = Node(node.val)
            seen[node] = habibi
            for n in node.neighbors:
                if n in seen:
                    habibi.neighbors.append(seen[n])
                    continue
                habibi.neighbors.append(dfs(n))
            return habibi
                
                
        if not node:
            return None
        return dfs(node)        