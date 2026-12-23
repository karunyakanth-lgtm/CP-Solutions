class Solution:
    def largestPermutation(self, arr):
        res = []

        for num in arr:
            if not res or num >= res[0]:
                res.insert(0, num)
            else:
                res.append(num)

        return res