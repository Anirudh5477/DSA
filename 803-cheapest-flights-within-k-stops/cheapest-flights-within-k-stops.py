from collections import defaultdict, deque

class Solution:
    def findCheapestPrice(self, n: int, flights: list[list[int]], src: int, dst: int, k: int) -> int:
        # 1. Build adjacency list using n nodes
        adj = defaultdict(list)
        for fr, to, price in flights:
            adj[fr].append((to, price))
            
        # 2. Track minimum cost to reach each node to prevent cycles/TLE
        min_cost = [float("inf")] * n
        min_cost[src] = 0
        
        # Queue stores: (current_node, current_cost, stops_used)
        q = deque([(src, 0, 0)])
        
        while q:
            nod, cost, stops = q.popleft()
            
            # If we already used more than k stops, we cannot take another flight
            if stops > k:
                continue
                
            for nei, price in adj[nod]:
                new_cost = cost + price
                # Only explore if we found a cheaper way to reach 'nei'
                if new_cost < min_cost[nei]:
                    min_cost[nei] = new_cost
                    q.append((nei, new_cost, stops + 1))
                    
        return min_cost[dst] if min_cost[dst] != float("inf") else -1