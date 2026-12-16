class Solution:
    def rob(self, nums: list[int]) -> int:
        if len(nums) == 1:
            return nums[0]
        if len(nums) == 2:
            return max(nums)
        dp = [None for _ in range(len(nums))]
        dp[0] = 0
        dp[1] = nums[1]
        dp[2] = max(dp[1], nums[2])
        for i in range(3, len(nums)):
            dp[i] = max(dp[i-2] + nums[i], dp[i-1])
        ans = dp[len(nums)-1]

        dp[0] = nums[0]
        dp[1] = max(nums[1], dp[0])
        for i in range(2, len(nums) -1):
            dp[i] = max(dp[i-2] + nums[i], dp[i-1])
        if ans > dp[len(nums) -2]:
            return ans
        else:
            return dp[len(nums) - 2]

        