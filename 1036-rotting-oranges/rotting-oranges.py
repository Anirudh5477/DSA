from collections import deque
class Solution:
    def orangesRotting(self, grid: list[list[int]]) -> int:
        dirns = ((1,0), (-1,0), (0,1), (0,-1))
        def destroy(i,j):
            for dirn in dirns:
                dx,dy = dirn
                ni = i+dx
                nj = j+dy
                if 0<= ni < len(grid) and 0<=nj < len(grid[0]) and grid[ni][nj] == 1:
                    grid[ni][nj] = 2
                    rotten.append((ni,nj))

        rotten = deque()
        for i in range(len(grid)):
            for j in range(len(grid[0])):
                if grid[i][j] == 2:
                    rotten.append((i,j))
        ans = -1

        while rotten:
            ans+=1
            rotten_copy = rotten.copy()
            rotten.clear()

            while rotten_copy:
                i,j = rotten_copy.popleft()
                destroy(i,j)
        for i in range(len(grid)):
            for j in range(len(grid[0])):
                if grid[i][j] == 1:
                    return -1
        return ans if ans!=-1 else 0

        

        