class Solution:
    def bitonicArray(self, n: int, l: int, r: int) -> list[int]:
        D = r - l
        # Need D >= 1 and n <= 2D + 1 (maximum possible length is 2D + 1)
        if D < 1 or n > 2 * D + 1:
            return [-1]

        # Smallest valid peak index gives the largest first element
        p = max(1, n - 1 - D)

        left = list(range(r - p, r))                          # strictly increasing, p elements
        right = list(range(r - 1, r - 1 - (n - p - 1), -1))   # strictly decreasing, n-p-1 elements

        return left + [r] + right