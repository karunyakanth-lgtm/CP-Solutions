class Solution:
    def possiblyEquals(self, s1: str, s2: str) -> bool:
        from functools import lru_cache

        n, m = len(s1), len(s2)

        @lru_cache(None)
        def dfs(i, j, diff):
            if i == n and j == m:
                return diff == 0

            # Process digits in s1
            if i < n and s1[i].isdigit():
                num = 0
                k = i
                while k < n and s1[k].isdigit():
                    num = num * 10 + int(s1[k])
                    k += 1
                    if dfs(k, j, diff + num):
                        return True

            # Process digits in s2
            if j < m and s2[j].isdigit():
                num = 0
                k = j
                while k < m and s2[k].isdigit():
                    num = num * 10 + int(s2[k])
                    k += 1
                    if dfs(i, k, diff - num):
                        return True

            # Consume a character from s1
            if i < n and not s1[i].isdigit():
                if diff < 0:
                    if dfs(i + 1, j, diff + 1):
                        return True
                elif diff == 0 and j < m and not s2[j].isdigit():
                    if s1[i] == s2[j]:
                        if dfs(i + 1, j + 1, 0):
                            return True

            # Consume a character from s2
            if j < m and not s2[j].isdigit():
                if diff > 0:
                    if dfs(i, j + 1, diff - 1):
                        return True

            return False

        return dfs(0, 0, 0)