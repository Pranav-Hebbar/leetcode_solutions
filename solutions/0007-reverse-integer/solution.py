class Solution:
    def reverse(self, x: int) -> int:
        sum=0
        rev=str(x)
        if x<0:
            rev=rev[1:]
            rev='-'+rev[::-1]
        elif x>0:
            rev=rev[::-1]
        res=int(rev)
        if ((res>(2**31-1)) or (res<-2**31)):
            return 0
        return res
        
        

        
