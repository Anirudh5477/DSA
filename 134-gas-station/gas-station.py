class Solution:
    def canCompleteCircuit(self, gas: list[int], cost: list[int]) -> int:
        curr = 0
        ans = 0
        
        min_gas = 0
        for i in range(len(cost)):
            curr-=cost[i]
            curr+=gas[i]
            if curr < min_gas:
                ans = i+1
                min_gas = curr
        return ans if curr >=0 else -1
        