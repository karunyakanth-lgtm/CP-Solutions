
class Solution:
    def reachableRooms(self, n, gates):
        adj = [[] for _ in range(n)]
        rev = [[] for _ in range(n)]

        for u, v in gates:
            u -= 1
            v -= 1
            adj[u].append(v)
            rev[v].append(u)

        visited = [False] * n
        order = []

        def dfs(u):
            visited[u] = True
            for v in adj[u]:
                if not visited[v]:
                    dfs(v)
            order.append(u)

        for i in range(n):
            if not visited[i]:
                dfs(i)

        visited = [False] * n
        comp_id = [-1] * n
        sizes = []

        def dfs2(u, cid):
            visited[u] = True
            comp_id[u] = cid
            sizes[cid] += 1

            for v in rev[u]:
                if not visited[v]:
                    dfs2(v, cid)

        for u in reversed(order):
            if not visited[u]:
                sizes.append(0)
                dfs2(u, len(sizes) - 1)

        outdegree = [0] * len(sizes)

        for u, v in gates:
            u -= 1
            v -= 1

            if comp_id[u] != comp_id[v]:
                outdegree[comp_id[u]] += 1

        sinks = [i for i in range(len(sizes))
                 if outdegree[i] == 0]

        if len(sinks) != 1:
            return 0

        return sizes[sinks[0]]
