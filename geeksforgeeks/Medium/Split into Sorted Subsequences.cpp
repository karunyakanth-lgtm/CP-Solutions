class Solution:
    def minDecreasingSub(self, arr):
        import bisect

        tails = []

        for num in arr:
            idx = bisect.bisect_right(tails, num)

            if idx == len(tails):
                tails.append(num)
            else:
                tails[idx] = num

        return len(tails)