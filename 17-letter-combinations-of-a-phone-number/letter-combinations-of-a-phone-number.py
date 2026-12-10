class Solution:
    def letterCombinations(self, digits: str) -> list[str]:
        letter_dict = {"2" : "abc", "3" : "def", "4" : "ghi", '5': "jkl", '6' : "mno", '7' : "pqrs", '8' : "tuv", '9' : "wxyz"}
        ans = [""]
        digits = digits
        while digits:
            digit = digits[0]
            digits = digits[1:]
            extend_list = []
            for char in letter_dict[digit]:
                extend_list.extend([item + char for item in ans])

            ans = extend_list
        return ans
                