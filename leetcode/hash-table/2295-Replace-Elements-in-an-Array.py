
class Solution:
    def arrayChange(self, nums, operations):
        pos = {}

        for i, num in enumerate(nums):
            pos[num] = i

        for old, new in operations:
            idx = pos[old]
            nums[idx] = new

            del pos[old]
            pos[new] = idx

        return nums
