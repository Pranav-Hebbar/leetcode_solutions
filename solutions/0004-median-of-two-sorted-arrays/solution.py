class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        nums=nums1+nums2
        nums.sort()
        if len(nums)%2==0:
            mid1=nums[int(len(nums)/2)]
            mid2=nums[int(len(nums)/2)-1]
            return (mid1+mid2)/2.0
        else:
            return nums[int(len(nums)/2)]
        
