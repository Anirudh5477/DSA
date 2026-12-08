class Solution:
    def generateParenthesis(self, n: int) -> list[str]:

        ans = []
        s = "("
        o = n - 1
        c = n

        def backtrack(s, o, c):
            if o == 0 and c == 0:
                ans.append(s)
            if o!=0:
                backtrack(s+"(", o-1, c)
            if c > o:
                backtrack(s+")", o, c-1)
        backtrack(s,o,c)
        return ans
        