from collections import deque
class Solution:
    def canFinish(self, numCourses: int, prerequisites: list[list[int]]) -> bool:
        nodes = [Node(i) for i in range(numCourses)]
        for pre in prerequisites:
            a,b = pre
            nodes[a].neighbours.append(nodes[b])
        super_seen = set()
        def dfs(node, path):
            if node in super_seen:
                return True

            path.add(node)
            for n in node.neighbours:
                if n in super_seen:
                    continue
                if n in path:
                    return False
                result = dfs(n, path)
                if not result:
                    return False
            path.remove(node)   
            super_seen.add(node)
            return True
            
                    
        
        for node in nodes:
            
            if not dfs(node,set()):
                return False
        return True
        


class Node:
    def __init__(self, val = 0, neighbours = None):
        self.val = val
        self.neighbours = neighbours if neighbours else []
        