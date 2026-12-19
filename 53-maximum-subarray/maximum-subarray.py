class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
        l = []
        smallest_neg = -float('inf')
        curr_sum = 0
        for idx, num in enumerate(nums):

            if num <= 0 and num > smallest_neg:
                smallest_neg = num
            curr_sum+= num
            if idx == len(nums) - 1:
                l.append(curr_sum)
                continue
            if (num>=0) != (nums[idx+1]>= 0):
                l.append(curr_sum)
                curr_sum = 0
        if len(l) == 1:
            if l[0] < 0:
                return smallest_neg
            else:
                return l[0]
        curr_sum = 0
        max_sum = 0
        j = 0
        if l[j] < 0:
            j = 1
        for i in range(j,len(l), 2):
            pos = l[i]
            neg = l[i+1] if i+1 < len(l) else 0
            curr_sum += pos
            if curr_sum > max_sum:
                max_sum = curr_sum
            if curr_sum + neg < 0:
                curr_sum = 0
            else:
                curr_sum += neg
        return max_sum


            
                
