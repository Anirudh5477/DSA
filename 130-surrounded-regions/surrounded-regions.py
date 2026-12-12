from collections import deque
class Solution:
    def solve(self, board: list[list[str]]) -> None:
        """
        Do not return anything, modify board in-place instead.
        """
        dirns = ((-1,0), (1,0), (0,-1), (0,1))
        clusters = []
        for i in range(len(board)):
            for j in range(len(board[0])):
                if board[i][j] == "O":
                    cluster = [(i,j)]
                    if i == 0 or i == len(board)-1 or j == 0 or j == len(board[0])-1:
                        cluster.append("notsurr")
                    board[i][j] = "#"
                    q = deque()
                    q.append((i,j))
                    while q:
                        ni,nj = q.popleft()
                        for dx,dy in dirns:
                            nni,nnj = ni +dx, nj + dy
                            if not (0<=nni < len(board) and 0<=nnj < len(board[0])):
                                continue 
                            if board[nni][nnj] == "O":
                                board[nni][nnj] = "#"
                                q.append((nni,nnj))
                                cluster.append((nni,nnj))
                                if nni == 0 or nni == len(board)-1 or nnj == 0 or nnj == len(board[0])-1:
                                    cluster.append("notsurr")

                    clusters.append(cluster)
        for cluster in clusters:
            if "notsurr" in cluster:
                for node in cluster:
                    if node == "notsurr":
                        continue
                    board[node[0]][node[1]] = "O"
            else:
                for node in cluster:
                    board[node[0]][node[1]] = "X"
                    
        
                            





        
        