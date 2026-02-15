class Solution:
    def bintodec(self ,n: str):
        binary=str(n)
        length=len(binary)
        decimal=0
        for num in binary:
            decimal+=int(num)*(2**(length-1))
            length-=1
        return decimal

    def dectobin(self,n: int):
        if n==0:
            return "0"
        binary = ""
        rem =""
        while n!=0:
            rem = str(n%2)
            n=n//2
            binary = binary + rem
        binary_num=binary[::-1]    
        return binary_num

    def addBinary(self, a: str, b: str) -> str:
        return self.dectobin(self.bintodec(a)+self.bintodec(b))