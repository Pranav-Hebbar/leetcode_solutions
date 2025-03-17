class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        num=''.join(str(i)for i in digits)
        fin=int(num) +1
        l=str(fin) 
        lst=list(int(i) for i in l)
        return lst
        
