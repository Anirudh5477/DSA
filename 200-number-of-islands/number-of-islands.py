class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        count = 0
        dirns = ((1,0), (0,1), (-1,0), (0,-1))
        def dfs(i,j):
            grid[i][j] = "#"
            for dx, dy in dirns:
                ni = i +dx
                nj = j + dy
                if 0<=ni<len(grid) and 0<=nj<len(grid[0]) and grid[ni][nj] == "1":
                    dfs(ni, nj)
        for i in range(len(grid)):
            for j in range(len(grid[0])):
                if grid[i][j] == "1":
                    count += 1
                    dfs(i,j)

        
        return count





        