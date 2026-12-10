from collections import deque
class Solution:
    def maxAreaOfIsland(self, grid: list[list[int]]) -> int:
        dirns = ((-1,0), (1,0), (0,-1), (0,1))
        
        def dfsorbfs(i,j):
            count = 1
            q = deque()
            q.append((i,j))
            grid[i][j] = 0
            while q:
                i,j = q.popleft()
                for dx, dy in dirns:
                    if 0<=i +dx < len(grid) and 0<=j + dy < len(grid[0]) and grid[i+dx][j+dy] == 1:
                        grid[i+dx][j+dy] = 0
                        count+=1
                        q.append((i+dx,j+dy))

            return count


        counts = []
        for i in range(len(grid)):
            for j in range(len(grid[0])):
                if grid[i][j] == 1:
                    counts.append(dfsorbfs(i,j))
        return max(counts) if counts else 0


