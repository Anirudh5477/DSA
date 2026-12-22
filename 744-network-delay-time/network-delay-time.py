class Solution:
    def networkDelayTime(self, times: list[list[int]], n: int, k: int) -> int:
        adj = [[] for i in range(n)]
        for fr, to , t in times:
            adj[fr-1].append((to-1, t))
        q = []
        heapq.heappush(q, (0,k-1))
        cost = [float("inf") for _ in range(n)]
        cost[k-1] = 0
        while q:
            curr_cost, curr = heapq.heappop(q)
            for to,t in adj[curr]:
                if curr_cost + t < cost[to]:
                    cost[to] = curr_cost + t
                    heapq.heappush(q, (cost[to], to))
        ans = max(cost)
        return ans if ans < 10e9 else -1


        