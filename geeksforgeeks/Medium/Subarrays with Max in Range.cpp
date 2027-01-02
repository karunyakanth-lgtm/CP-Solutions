class Solution:
    def countSubarrays(self, arr, l, r):
        def count(k):
            ans = 0
            curr = 0

            for x in arr:
                if x <= k:
                    curr += 1
                    ans += curr
                else:
                    curr = 0

            return ans

        return count(r) - count(l - 1)