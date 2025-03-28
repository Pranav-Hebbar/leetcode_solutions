class Solution:
    def intersection(self, nums1: List[int], nums2: List[int]) -> List[int]:
        l=[]
        for i in range(len(nums1)-1,-1,-1):
            ele=nums1[i]
            if nums1[i] in nums2:
                l.append(nums1[i])
                nums1.remove(ele)
        return list(set(l))
        
