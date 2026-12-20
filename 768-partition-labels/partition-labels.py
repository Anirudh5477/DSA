class Solution:
    def partitionLabels(self, s: str) -> list[int]:
        count = Counter(s)
        q = {}
        ans = []
        curr_size = 0
        for let in s:
            curr_size+=1
            if let in q:
                if q[let] == 1:
                    del q[let]
                else:
                    q[let] -= 1
            else:
                if not (count[let] == 1):
                    q[let] = count[let] - 1

            if not q:
                ans.append(curr_size)
                curr_size = 0
        return ans

                

        