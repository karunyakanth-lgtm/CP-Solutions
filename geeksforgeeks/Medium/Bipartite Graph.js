
from collections import deque

class Solution:
    def isBipartite(self, adj):
        n = len(adj)
        color = [-1] * n

        for i in range(n):
            if color[i] == -1:
                q = deque([i])
                color[i] = 0

                while q:
                    node = q.popleft()

                    for neighbor in adj[node]:
                        if color[neighbor] == -1:
                            color[neighbor] = 1 - color[node]
                            q.append(neighbor)

                        elif color[neighbor] == color[node]:
                            return False

        return True
