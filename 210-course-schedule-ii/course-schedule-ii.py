from collections import deque
class Solution:
    def findOrder(self, numCourses: int, prerequisites: list[list[int]]) -> list[int]:
        no_pre= [0 for _ in range(numCourses)]
        prereqs = [ [] for _ in range(numCourses)]
        for course, pre in prerequisites:
            no_pre[course]+=1
            prereqs[pre].append(course)
        prereq_nagi = deque()
        ans = []
        for course, n in enumerate(no_pre):
            if n == 0:
                prereq_nagi.append(course)
        


        while prereq_nagi:
            for _ in range(len(prereq_nagi)):
                course = prereq_nagi.popleft()
                ans.append(course)
                for nei in prereqs[course]:
                    no_pre[nei] -= 1
                    if no_pre[nei] == 0:
                        prereq_nagi.append(nei)
        if len(ans) == numCourses:
            return ans
        return []
            
        