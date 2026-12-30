class Solution:
    def minTime(self, arr):
        arr.sort()
        n = len(arr)

        if n == 1:
            return arr[0]

        if n == 2:
            return arr[1]

        if n == 3:
            return sum(arr)

        total = 0

        while n > 3:
            # Method 1
            option1 = arr[0] + 2 * arr[1] + arr[n - 1]

            # Method 2
            option2 = 2 * arr[0] + arr[n - 2] + arr[n - 1]

            total += min(option1, option2)
            n -= 2

        if n == 3:
            total += arr[0] + arr[1] + arr[2]
        elif n == 2:
            total += arr[1]
        elif n == 1:
            total += arr[0]

        return total