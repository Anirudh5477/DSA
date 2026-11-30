class Solution:
    def permute(self, nums: list[int]) -> list[list[int]]:


        def per(arr):
            ans = []
            if len(arr) == 1:
                return [arr]
            for idx,i in enumerate(arr):
                ans.extend([item + [i] for item in per(arr[:idx] + arr[idx+1:])])
            return ans
        return per(nums)