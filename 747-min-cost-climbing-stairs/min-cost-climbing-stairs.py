
class Solution:
    def minCostClimbingStairs(self, cost: List[int]) -> int:
        one = 0
        two = 0
        for i in range(len(cost) - 1):
            two, one = min(one + cost[i], two + cost[i+1]), two
        return two

            