class Solution:
    def isPalindrome(self, s: str) -> bool:
        l = list(s)
        i = 0
        while i < len(l):
            if not l[i].isalnum():
                l.pop(i)
            else:
                l[i]=l[i].lower()
                i+=1
        st=''.join(l)
        r=st[::-1]
        return r==st 
