from collections import Counter
class Solution:
    def sortColors(self, nums: List[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        left = 0
        right = len(nums) - 1
        for idx in range(len(nums)):
            if right < idx:
                break
            while nums[idx] == 2 and right>idx:
                nums[idx], nums[right] = nums[right], nums[idx]
                right -= 1
            if  nums[idx]== 0:
                nums[idx], nums[left] = nums[left], nums[idx]
                left+=1
        

        