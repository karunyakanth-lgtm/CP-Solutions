
class Solution:
    def isEulerCircuit(self, adj):
        V = len(adj)
        visited = [False] * V

        # Find a vertex with edges
        start = -1
        for i in range(V):
            if len(adj[i]) > 0:
                start = i
                break

        # No edges
        if start == -1:
            return 2

        # DFS
        def dfs(node):
            visited[node] = True

            for nei in adj[node]:
                if not visited[nei]:
                    dfs(nei)

        dfs(start)

        # Check connectivity
        for i in range(V):
            if len(adj[i]) > 0 and not visited[i]:
                return 0

        # Count odd degree vertices
        odd = 0

        for i in range(V):
            if len(adj[i]) % 2 != 0:
                odd += 1

        if odd == 0:
            return 2
        elif odd == 2:
            return 1
        else:
            return 0
