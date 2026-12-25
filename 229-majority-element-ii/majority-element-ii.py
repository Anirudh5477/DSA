from collections import defaultdict
class Solution:
    def majorityElement(self, nums: list[int]) -> list[int]:
        d = defaultdict(int)
        n = len(nums)
        n_3 = n//3
        ans = set()
        for i in nums:
            d[i] += 1
            if d[i] > n_3:
                ans.add(i)

        return list(ans) 