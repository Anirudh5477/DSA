class Solution:
    def subsetsWithDup(self, nums: list[int]) -> list[list[int]]:
        ans = [[]]
        nums.sort()
        prev_add = 0
        for idx, num in enumerate(nums):
            if idx!=0 and nums[idx] == nums[idx - 1]:
                extend_list = [] 
                for i in range(-1, -1 - prev_add, -1):
                    extend_list.append(ans[i] + [num])
                ans.extend(extend_list)
                    
            else:
                prev_add = len(ans)
                ans += [item + [num] for item in ans]

                
        return ans

