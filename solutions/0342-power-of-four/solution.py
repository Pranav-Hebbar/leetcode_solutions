class Solution:
    def isPowerOfFour(self, n: int) -> bool:
        while n>1:
            n=n/4
        return n==1 or n==2 or n==3
        
