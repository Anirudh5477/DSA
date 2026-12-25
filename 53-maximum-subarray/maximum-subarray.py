class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
        ans = nums[0]
        curr_sum = nums[0]
        for num in nums[1:]:
            if curr_sum < 0:
                curr_sum = 0
            curr_sum += num
            if curr_sum > ans:
                ans = curr_sum
            
            
            
            
        return ans
        