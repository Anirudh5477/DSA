class Solution:
    def canJump(self, nums: list[int]) -> bool:
        max_reached = 0
        reachable = [False for _ in range(len(nums))]
        reachable[0] = True
        for idx in range(len(nums)):
            if not reachable[idx]:
                return False
            if idx + nums[idx] >= len(nums) - 1:
                return True
            if idx+nums[idx] > max_reached:
                
                for i in range(max_reached + 1, idx + nums[idx] + 1):
                    reachable[i] = True
                max_reached = idx+nums[idx]
            
        return False

            
