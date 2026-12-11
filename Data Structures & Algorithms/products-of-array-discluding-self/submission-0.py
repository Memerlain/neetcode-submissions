class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        res = []
        prefix = []
        suffix = []
        mul = 1
        for i in nums:
            prefix.append(mul)
            mul *= i
        mul = 1
        for i in nums[::-1]:
            suffix.append(mul)
            mul *= i
        print(prefix, suffix)
        for i in range(len(nums)):
            res.append(suffix[len(nums) - 1 - i] * prefix[i])
        return res
 
        
