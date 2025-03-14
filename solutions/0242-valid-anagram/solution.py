class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s)!=len(t):
            return False
        sl=list(s)
        st=list(t)
        sl.sort()
        st.sort()
        a=''.join(sl)
        b=''.join(st)
        return a==b
