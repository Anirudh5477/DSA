from collections import Counter
class Solution:
    def exist(self, board: list[list[str]], word: str) -> bool:
        traversal_tuple = ((0,1), (0,-1), (1,0),(-1,0))
        def backtrack(path_list,path_set, word):
            if word == "":
                return True
            nextl = word[0]
            i, j = path_list
            for plus_x, plus_y in traversal_tuple:
                i_next, j_next = i + plus_x, j + plus_y
                if i_next < 0 or j_next < 0 or i_next > len(board) - 1 or j_next > len(board[0]) - 1:
                    continue
                if board[i_next][j_next] == nextl and (i_next,j_next) not in path_set:
                    new_set = path_set.copy()
                    new_set.add((i_next,j_next))
                    if backtrack((i_next, j_next), new_set, word[1:]):
                        return True
                    
        count = Counter(word)
        starting_points = []
        for i in range(len(board)):
            for j in range(len(board[0])):
                if board[i][j] == word[0]:
                    starting_points.append((i,j))
                if board[i][j] in count:
                    count[board[i][j]] -=1
                    if count [board[i][j]] == 0:
                        del count[board[i][j]]
        if count:
            return False        
        for starting_point in starting_points:
            path_list = starting_point
            path_set = set()
            path_set.add(starting_point)
            if backtrack(path_list, path_set, word[1:]):
                return True
        return False

    


        