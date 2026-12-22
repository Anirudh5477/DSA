class Solution:
    def checkValidString(self, s: str) -> bool:
        upper_limit = 0
        lower_limit = 0

        for i in s:
            if i == "(":
                upper_limit += 1
                lower_limit += 1
                
            elif i == "*":
                upper_limit += 1
                lower_limit -= 1
                
            else:
                upper_limit -= 1
                lower_limit -= 1
            
            if upper_limit < 0:
                return False
            lower_limit = max(lower_limit, 0)
        return lower_limit == 0



        

        