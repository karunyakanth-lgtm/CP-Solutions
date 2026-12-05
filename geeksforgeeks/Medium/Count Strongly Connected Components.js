
class Solution:
    def countSCC(self, adj):
        V = len(adj)
        visited = [False] * V
        stack = []

        # First DFS
        def dfs1(node):
            visited[node] = True

            for nei in adj[node]:
                if not visited[nei]:
                    dfs1(nei)

            stack.append(node)

        for i in range(V):
            if not visited[i]:
                dfs1(i)

        # Reverse graph
        rev = [[] for _ in range(V)]

        for u in range(V):
            for v in adj[u]:
                rev[v].append(u)

        # Second DFS
        visited = [False] * V
        count = 0

        def dfs2(node):
            visited[node] = True

            for nei in rev[node]:
                if not visited[nei]:
                    dfs2(nei)

        while stack:
            node = stack.pop()

            if not visited[node]:
                dfs2(node)
                count += 1

        return count
