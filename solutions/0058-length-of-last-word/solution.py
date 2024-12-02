class Solution:
    def lengthOfLastWord(self, s: str) -> int:
        l=s.split()
        n=len(l)
        return len(l[n-1])
        
