
import heapq

class Solution:
    def findMinCycle(self, adj):
        V = len(adj)
        ans = float('inf')

        for u in range(V):
            for v, w in adj[u]:

                dist = [float('inf')] * V
                dist[u] = 0

                pq = [(0, u)]

                while pq:
                    d, node = heapq.heappop(pq)

                    if d > dist[node]:
                        continue

                    if node == v:
                        break

                    for nei, wt in adj[node]:

                        # Skip the selected edge
                        if node == u and nei == v and wt == w:
                            continue

                        nd = d + wt

                        if nd < dist[nei]:
                            dist[nei] = nd
                            heapq.heappush(pq, (nd, nei))

                if dist[v] != float('inf'):
                    ans = min(ans, dist[v] + w)

        return ans
