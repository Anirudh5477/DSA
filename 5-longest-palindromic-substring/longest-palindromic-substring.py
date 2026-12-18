class Solution:
    def longestPalindrome(self, s: str) -> str:
        dp = [[False for i in range(len(s))] for j in range(len(s))]
        for i in range(len(s)):
            dp[i][i] = True
        max_len = 1
        max_str = s[0]
        for i in range(len(s)):
            for j in range(0,i):
                if s[i] == s[j]:
                    if i-j == 1:
                        dp[i][j] = True
                        if i-j + 1 > max_len:
                            max_len = i-j+1
                            max_str = s[j:i+1]
                    elif dp[i-1][j+1]:
                        dp[i][j] = True
                        if i-j+1 > max_len:
                            max_len = i-j+1
                            max_str = s[j:i+1]
        return max_str


        



        