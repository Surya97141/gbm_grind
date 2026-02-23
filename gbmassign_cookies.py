class Solution:
    def findContentChildren(self, g: List[int], s: List[int]) -> int:
        g.sort()
        s.sort()
        c=0
        for cookie in s:
            if c<len(g) and cookie >= g[c]:
                c+=1

        return c
            