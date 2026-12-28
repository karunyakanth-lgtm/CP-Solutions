class Solution:
    def minLights(self, lights):
        n = len(lights)
        diff = [0] * (n + 1)

        for i in range(n):
            if lights[i] > 0:
                l = max(0, i - lights[i])
                r = min(n - 1, i + lights[i])
                diff[l] += 1
                diff[r + 1] -= 1

        ans = 0
        cover = 0
        i = 0

        while i < n:
            cover += diff[i]

            if cover == 0:
                ans += 1
                pos = min(n - 1, i + 1)

                l = max(0, pos - 1)
                r = min(n - 1, pos + 1)

                diff[l] += 1
                diff[r + 1] -= 1
                cover += 1

            i += 1

        return ans