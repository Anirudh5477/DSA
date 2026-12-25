class Solution:
    def lengthOfLIS(self, nums: list[int]) -> int:
        if not nums:
            return 0
        ans = 0
        dp = [0 for i in range(len(nums)+1)]
        dp[0] = 0
        for idx,num in enumerate(nums):
            for i in range(idx):
                if nums[i] < nums[idx]:
                    dp[idx] = max(dp[i] + 1, dp[idx])
            if dp[idx] > ans:
                ans = dp[idx]
        return ans + 1
        
                    

                
