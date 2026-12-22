from collections import defaultdict
class Solution:

    def minCostConnectPoints(self, points: list[list[int]]) -> int:
        min_dist = float("inf")
        if len(points) == 1:
            return 0
        adj = []
        for i in range(len(points)):
            point1 = points[i]
            adj.append([])
            for j in range(len(points)):
                point2 = points[j]
                adj[-1].append(abs( point1[0] - point2[0]) + abs( point1[1] - point2[1]))
                if adj[-1][-1]!=0 and adj[-1][-1] < min_dist:
                    min_dist = adj[-1][-1]
                    min_edge = (i,j)

        ans = min_dist
        pq = []
        nodes_in_graph = set(min_edge)
        for node2, d in enumerate(adj[min_edge[0]]):
            if node2 == min_edge[1] or d==0:
                continue
            heapq.heappush(pq, (d, node2))
        for node2, d in enumerate(adj[min_edge[1]]):
            if node2 == min_edge[0] or d==0:
                continue
            heapq.heappush(pq, (d, node2))
        while pq:
            d, node = heapq.heappop(pq)
            if node in nodes_in_graph:
                continue
            ans+=d

            for node2, dist in enumerate(adj[node]):
                if node2 not in nodes_in_graph:
                    heapq.heappush(pq, (dist, node2))
            nodes_in_graph.add(node)
        
        return ans
        