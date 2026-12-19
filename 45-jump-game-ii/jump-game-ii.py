class Solution:
    def jump(self, nums: list[int]) -> int:
        if len(nums) == 1:
            return 0
        max_reachable = 0
        q = deque()
        q.append(0)
        ans = 0


        while q:
            ans += 1
            qlen = len(q)
            for _ in range(qlen):
                idx = q.popleft()
                if idx + nums[idx]> len(nums) - 2:
                    return ans
                if idx + nums[idx] > max_reachable:
                    for i in range(max_reachable+1,idx+nums[idx] + 1 ):
                        q.append(i)
                    max_reachable = idx + nums[idx]
            