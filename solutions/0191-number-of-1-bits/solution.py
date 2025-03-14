class Solution:
    def hammingWeight(self, n: int) -> int:
        binary = ""
        rem =""
        count=0
        while n!=0:
            rem = str(n%2)
            n=n//2
            binary = binary + rem
        binary_num=binary[::-1]
        for i in binary_num:
            if i=='1':
                count+=1
        return count 
        
