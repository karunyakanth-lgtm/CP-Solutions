
class Solution:
    def matchReplacement(self, s, sub, mappings):
        chars = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"

        allowed = {}

        for ch in chars:
            allowed[ch] = set()
            allowed[ch].add(ch)

        for old, new in mappings:
            allowed[old].add(new)

        n = len(s)
        m = len(sub)

        for i in range(n - m + 1):
            found = True

            for j in range(m):
                if s[i + j] not in allowed[sub[j]]:
                    found = False
                    break

            if found:
                return True

        return False
