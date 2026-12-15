from collections import deque
class Solution:
    def pacificAtlantic(self, heights: list[list[int]]) -> list[list[int]]:
        dirns = ((1,0), (-1,0), (0,1), (0,-1))
        pac = deque()
        atl = deque()
        pac_reachable = set()
        atl_reachable = set()
        for j in range(len(heights[0])):
            pac.append((0,j))
            pac_reachable.add((0,j))
            atl.append((len(heights)-1, j))
            atl_reachable.add((len(heights)-1, j))
        for i in range(1, len(heights)):
            pac.append((i, 0))
            pac_reachable.add((i,0))
            atl.append( (len(heights) - i - 1, len(heights[0]) - 1) )
            atl_reachable.add( (len(heights) - i - 1, len(heights[0]) - 1) )



        while pac:
            i,j = pac.popleft()

            for dx,dy in dirns:
                ni, nj = i + dx, j + dy
                if (0<=ni<len(heights)) and (0<=nj < len(heights[0])) and (heights[ni][nj] >= heights[i][j]) and ((ni,nj) not in pac_reachable):
                    pac.append((ni,nj))
                    pac_reachable.add((ni,nj))
        
        while atl:
            i,j = atl.popleft()

            for dx,dy in dirns:
                ni, nj = i + dx, j + dy
                if 0<=ni<len(heights) and 0<=nj < len(heights[0]) and heights[ni][nj] >= heights[i][j] and (ni,nj) not in atl_reachable:
                    atl.append((ni,nj))
                    atl_reachable.add((ni,nj))
        
        
        result = []
        for item in pac_reachable:
            if item in atl_reachable:
                result.append(item)
        return result
