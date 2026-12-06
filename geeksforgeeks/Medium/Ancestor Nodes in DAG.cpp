class Solution:
    def findAncestors(self, adj):
        V = len(adj)
        ans = [[] for _ in range(V)]

        for i in range(V):
            visited = [False] * V
            stack = [i]
            visited[i] = True

            while stack:
                node = stack.pop()

                for nei in adj[node]:
                    if not visited[nei]:
                        visited[nei] = True
                        ans[nei].append(i)
                        stack.append(nei)

        for i in range(V):
            ans[i].sort()

        return ans