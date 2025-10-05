class Solution:
    def removeSubstring(self, s: str, k: int) -> str:
        sub=[]
        d=k
        while k:
            sub.append('(')
            k-=1
        while d:
            sub.append(')')
            d-=1
        sol="".join(sub)
        while sol in s:
            s=s.replace(sol,"")
        return s