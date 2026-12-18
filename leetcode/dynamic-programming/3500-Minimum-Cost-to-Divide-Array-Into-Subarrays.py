class Solution:
    def minimumCost(self, nums: List[int], cost: List[int], k: int) -> int:
        n = len(nums)

        ps = [0] * (n + 1)
        pc = [0] * (n + 1)

        for i in range(n):
            ps[i + 1] = ps[i] + nums[i]
            pc[i + 1] = pc[i] + cost[i]

        total = pc[n]

        dp = [float('inf')] * (n + 1)
        dp[0] = 0

        for i in range(1, n + 1):
            for j in range(i):
                curr = dp[j] + ps[i] * (pc[i] - pc[j])

                if j > 0:
                    curr += k * (total - pc[j])

                dp[i] = min(dp[i], curr)

        return dp[n] + k * total