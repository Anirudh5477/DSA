from collections import deque
class Solution:
    def canFinish(self, numCourses: int, prerequisites: list[list[int]]) -> bool:
        nodes = [[] for i in range(numCourses)]
        for pre in prerequisites:
            a,b = pre
            nodes[a].append(b)
        super_seen = set()
        def dfs(node, path):
            if node in super_seen:
                return True

            path.add(node)
            for n in nodes[node]:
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
            
                    
        
        for node in range(numCourses):
            
            if not dfs(node,set()):
                return False
        return True
        


