class Solution:
    def longestPrefix(self, s: str) -> str:
        res=""
        n=len(s)
        for i in range(n-1,-1,-1):
            str=s[:i]
            if s.endswith(str):
                res+=str
                break
            
        return res
        