class Solution:
    def fib(self, n: int) -> int:
        a=0
        b=1
        i=0
        sum=a+b
        if n==0:
            return 0
        while i<n-1:
            sum=a+b
            a=b
            b=sum
            i+=1
        return sum


        
