class Solution:
    def moveZeroes(self, nums: List[int]) -> None:
        zero=nums.count(0)
        for i in range(len(nums)- 1,-1,-1):
            if nums[i] == 0:
                nums.pop(i)
        for i in range(zero):
            nums.append(0)

        
