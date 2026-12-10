from collections import defaultdict
class Solution:
    def combinationSum2(self, candidates: list[int], target: int) -> list[list[int]]:
        candidates = sorted(candidates)
        ans = []
        def backtrack(nums, t, path):
            for idx,num in enumerate(nums):
                if idx>0 and nums[idx] == nums[idx - 1]:
                    continue
                p = path.copy()
                if num == t:
                    p.append(num)
                    ans.append(p)
                else:
                    if num <= t:
                        p.append(num)
                        backtrack(nums[idx + 1:], t-num, p)
                    else:
                        break

        backtrack(candidates, target, [])
        return ans


        