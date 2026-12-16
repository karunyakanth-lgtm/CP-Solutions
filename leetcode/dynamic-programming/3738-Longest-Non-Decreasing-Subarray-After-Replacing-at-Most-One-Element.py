
class Solution:
    def longestSubarray(self, nums):
        n = len(nums)

        left = [1] * n
        right = [1] * n

        # Calculate left array
        for i in range(1, n):
            if nums[i] >= nums[i - 1]:
                left[i] = left[i - 1] + 1

        # Calculate right array
        for i in range(n - 2, -1, -1):
            if nums[i] <= nums[i + 1]:
                right[i] = right[i + 1] + 1

        ans = max(left)

        # Try replacing each element
        for i in range(n):
            l = left[i - 1] if i > 0 else 0
            r = right[i + 1] if i < n - 1 else 0

            if l > 0 and r > 0:
                if nums[i - 1] <= nums[i + 1]:
                    ans = max(ans, l + 1 + r)

            ans = max(ans, l + 1, r + 1)

        return min(ans, n)
