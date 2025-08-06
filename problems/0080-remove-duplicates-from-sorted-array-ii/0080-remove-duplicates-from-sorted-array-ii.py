class Solution:
    def removeDuplicates(self, nums: List[int]) -> int:
        dic={}
        for i in nums:
            dic[i] = dic.get(i, 0) + 1
        for j in dic:
            if dic[j]>2:
                while(dic[j]>2):
                    nums.remove(j)
                    dic[j]-=1
        return len(nums)