class Solution:
    def subsets(self, nums: list[int]) -> list[list[int]]:
        ans = [[]]
        for i in nums:
            c = ans.copy()
            ans += [[i] + item for item in c]
        return ans