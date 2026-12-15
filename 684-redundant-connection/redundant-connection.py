class Solution:
    def findRedundantConnection(self, edges: list[list[int]]) -> list[int]:
        nodes = {}
        
        for a,b in edges:
            if a not in nodes :
                nodes[a] = []
            if b not in nodes:
                nodes[b] = []
            nodes[a].append(b)
            nodes[b].append(a)
        
        def dfs(node,parent, path):
            
            for nei in nodes[node]:
                if nei == parent:
                    continue
                if nei in path:
                    path[node] = nei
                    return path
                path[node] = nei
                result = dfs(nei,node, path)
                del path[node]
                if result:
                    path[node] = nei
                    return path
            return False
        
        result = dfs(1,None, {})

        some_key = next(iter(result))
        seen = set()

        while True:
            if some_key in seen:
                break
            seen.add(some_key)
            some_key = result[some_key]
        
        next_key = result[some_key]
        edge_cycle = set()
        edge_cycle.add((some_key, next_key))
        edge_cycle.add((next_key, some_key))
        while True:
            if next_key == some_key:
                break
            edge_cycle.add((next_key,result[next_key]))
            edge_cycle.add((result[next_key],next_key))
            next_key = result[next_key]
        for i in range(-1,-len(edges)-1,-1):
            a,b = edges[i]
            if (a,b) in edge_cycle:
                return [a,b]
            





            
        


































