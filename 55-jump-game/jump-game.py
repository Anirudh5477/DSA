class Solution:
    def canJump(self, nums: list[int]) -> bool:
        seen = set()
        q = deque()
        q.append(0)
        seen.add(0)

        while q:
            idx = q.popleft()
            jump = nums[idx]
            if idx+jump >= len(nums) - 1:
                return True
            for i in range(idx, idx+jump+1):
                if i in seen:
                    continue
                q.append(i)
                seen.add(i)
        return False