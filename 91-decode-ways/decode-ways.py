class Solution:
    def numDecodings(self, s: str) -> int:
        valid = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15", "16", "17", "18", "19", "20", "21", "22", "23", "24", "25", "26"}
        if s[0] == "0":
            return 0
        if len(s) == 1:
            return 1
        dp = [None for _ in range(len(s))]
        dp[0] = 1
        if s[0:2] in valid:
            if s[1] in valid:
                dp[1] = 2
            else:
                dp[1] = 1
        elif s[1] in valid:
            dp[1] = 1
        else:
            return 0
        for i in range(2, len(s)):
            if s[i-1:i+1] in valid:
                if s[i] in valid:
                    dp[i] = dp[i-1] + dp[i-2]
                else:
                    dp[i] = dp[i-2]
            elif s[i] in valid:
                dp[i] = dp[i-1]
            else:
                return 0
        return dp[len(s) - 1]
    
        