
class Solution:
    def friendRequests(self, n, restrictions, requests):

        parent = list(range(n))

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        result = []

        for u, v in requests:
            pu = find(u)
            pv = find(v)

            if pu == pv:
                result.append(True)
                continue

            allowed = True

            for x, y in restrictions:
                px = find(x)
                py = find(y)

                if (pu == px and pv == py) or (pu == py and pv == px):
                    allowed = False
                    break

            if allowed:
                parent[pu] = pv
                result.append(True)
            else:
                result.append(False)

        return result
