class Solution:
    def mergeTriplets(self, triplets: list[list[int]], target: list[int]) -> bool:
        candidates = [0,0,0]
        x,y,z = target
        for triplet in triplets:
            a,b,c = triplet
            if a == x and b <=y and c <= z:
                candidates[0]+=1
                
            if b == y and a<=x and c<=z:
                candidates[1]+=1
                
            if c == z and a<=x and b<=y:
                candidates[2]+=1
                
            if (candidates[0] and candidates[1] and candidates[2]):
                return True 
        return False


        