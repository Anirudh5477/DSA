from collections import Counter, deque
import heapq
class Solution:
    def isNStraightHand(self, hand: list[int], groupSize: int) -> bool:
        if len(hand) % groupSize != 0:
            return False

        count = Counter(hand)
        q = deque([k, v] for k, v in sorted(count.items()))
        while q:
            toremove = []
            for i in range(groupSize):
                if len(q) < groupSize:
                    return False
                if i == 0: prev = q[i][0] - 1
                num, left = q[i] 
                if num != prev+1:
                    return False
                q[i][1] -= 1
                prev = num
                if q[i][1] == 0:
                    if i == 0:
                        toremove.append(i)
                        continue
                    if len(toremove) == 0 or toremove[-1]!=i - 1:
                        return False
                    else:
                        toremove.append(i)
            for i in range(len(toremove)):
                q.popleft()
        return True

        
        