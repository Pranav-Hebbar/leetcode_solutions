class Solution:
    def addDigits(self, num: int) -> int:
        sum=0
        if num<=9:
            return num
        while num>9:
            sum=0
            for i in str(num):
                sum+=int(i)
            num=sum
        return sum

