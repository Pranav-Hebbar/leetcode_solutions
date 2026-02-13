class Solution:
    def factorial(n):
        if n==1:
            return 1
        return n * factorial(n - 1)
    def numTrees(self, n: int) -> int:
       return factorial(2*n)//(factorial(n)*factorial(n)*(n+1))