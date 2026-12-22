class Solution:
    def findCheapestPrice(self, n: int, flights: list[list[int]], src: int, dst: int, k: int) -> int:
        adj = [[None for i in range(n)]   for i in range(n)]

        min_dist = float("inf")
        adj = defaultdict(list)
        for fr, to, price in flights:
            adj[fr].append((to, price))
        q = deque()
        q.append((src,0,0))
        cost_list = [float("inf") for i in range(n)]
        cost_list[src] = 0
        while q:
            nod,cost, jumps = q.popleft()
            for nei, cost_nei in adj[nod]:
                if jumps == k:
                    if nei == dst:
                        min_dist = min(min_dist, cost + cost_nei)
                        break
                    else:
                        continue
                else:
                    if nei==dst:
                        min_dist = min(min_dist, cost + cost_nei)
                        continue
                    else:
                        if cost_list[nei] > cost + cost_nei:
                            cost_list[nei] = cost + cost_nei
                            q.append((nei, cost_list[nei], jumps + 1))

        
        return min_dist if min_dist!=float('inf') else -1