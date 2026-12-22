class Solution:
    def pointCounts(self, n, intervals):
        arr = [0] * (n + 1)

        for l, r, count in intervals:
            arr[l] += count
            arr[r + 1] -= count

        ans = []
        curr = 0

        for i in range(n):
            curr += arr[i]
            ans.append(curr)

        return ans