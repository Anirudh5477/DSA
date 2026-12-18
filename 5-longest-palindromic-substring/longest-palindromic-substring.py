class Solution:
    def longestPalindrome(self, s: str) -> str:
        pal =set([(i,i) for i in range(len(s))])
        max_len = 1
        max_str = [0,0]
        for i in range(len(s)):
            for j in range(0,i):
                if s[i] == s[j]:
                    if i-j == 1:
                        pal.add((i,j))
                        if i-j + 1 > max_len:
                            max_len = i-j+1
                            max_str[0] = j; max_str[1] = i
                    elif (i-1,j+1) in pal:
                        pal.add((i,j))
                        if i-j+1 > max_len:
                            max_len = i-j+1
                            max_str[0] = j; max_str[1] = i
        return s[max_str[0]:max_str[1] + 1]


        



        