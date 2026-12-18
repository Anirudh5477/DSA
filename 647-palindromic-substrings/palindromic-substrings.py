class Solution:
    def countSubstrings(self, s: str) -> int:
        pal = set( [(i,i) for i in range(len(s))])

        for i in range(len(s)):
            for j in range(i):
                if s[j] == s[i]:
                    if i-j == 1:
                        pal.add((i,j))
                    elif (i-1,j+1) in pal:
                        pal.add((i,j))
        return len(pal)



        