class Solution:
    def findNthTerm(self, n, arr):
        MOD = 10**9 + 7
        k = len(arr)

        arr = [x % MOD for x in arr]

        product = 1
        for x in arr:
            product = (product * x) % MOD

        for i in range(k, n + 1):
            new_term = product

            product = (product * pow(arr[0], MOD - 2, MOD)) % MOD
            product = (product * new_term) % MOD

            arr.pop(0)
            arr.append(new_term)

        return arr[-1]