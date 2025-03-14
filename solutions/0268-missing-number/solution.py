class Solution:
    def missingNumber(self, nums: List[int]) -> int:
        nums.sort()
        m=nums[0]
        l=nums[len(nums)-1]
        for i in range(0,len(nums)):
            if i not in nums:
                return i
        return i+1
        
