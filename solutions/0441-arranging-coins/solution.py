class Solution:
    def arrangeCoins(self, n: int) -> int:
        sum=0
        k=0
        i=1
        while sum<=n:
            sum+=i
            k+=1
            i+=1
        if sum>n:
            return k-1
        return k
        
