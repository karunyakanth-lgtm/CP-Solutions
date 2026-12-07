# cook your dish here
n = int(input())

adj = [[] for _ in range(n + 1)]

for _ in range(n - 1):
    u, v = map(int, input().split())
    adj[u].append(v)
    adj[v].append(u)

parent = [0] * (n + 1)
order = [1]

# Build DFS traversal order
for u in order:
    for v in adj[u]:
        if v != parent[u]:
            parent[v] = u
            order.append(v)

# Initially, each node contributes its own label
subtree = [i for i in range(n + 1)]

# Process children before parents
for u in reversed(order):
    if parent[u] != 0:
        subtree[parent[u]] += subtree[u]

print(*subtree[1:])