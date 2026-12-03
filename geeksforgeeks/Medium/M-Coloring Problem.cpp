
class Solution:
    def graphColoring(self, adj, m):
        v = len(adj)
        color = [-1] * v

        def solve(node):
            if node == v:
                return True

            for c in range(m):
                safe = True

                for nei in adj[node]:
                    if color[nei] == c:
                        safe = False
                        break

                if safe:
                    color[node] = c

                    if solve(node + 1):
                        return True

                    color[node] = -1

            return False

        return solve(0)
