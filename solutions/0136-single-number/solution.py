class Solution:
    def singleNumber(self, nums: List[int]) -> int:
        tup={}
        for i in nums:
            if i in tup:
                tup[i]+=1
            else:
                tup[i]=1
        for key in tup:
            if tup[key]==1:
                return key

        
