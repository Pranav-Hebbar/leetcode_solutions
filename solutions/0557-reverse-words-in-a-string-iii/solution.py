class Solution:
    def reverseWords(self, s: str) -> str:
        l=[]
        for word in s.split():
            l.append(word[::-1])
        sol=' '.join(l)
        return sol        
