class Solution:
    def combinationSum(self, candidates: list[int], target: int) -> list[list[int]]:
        ans = []
        candidates.sort()
        


        def hehe(nums, t, freq, removed, ans):
            if t == 0:
                ans.append(freq.copy())
                return
            
            
            if not nums:
                return
            n = nums[0]
            
            lim = t//n if t%n!=0 else t//n + 1
            for i in range(lim):
                freq_ = freq.copy()
                freq_[removed] = i
                hehe(nums[1:], t - n*i, freq_, removed+1, ans)
        freq = [0 for i in range(len(candidates))]
        hehe(candidates, target, freq, 0, ans)

        submit = []
        for a in ans:
            l = []
            for idx, count in enumerate(a):
                for i in range(count):
                    l.append(candidates[idx])
            submit.append(l)
        return submit





        
        