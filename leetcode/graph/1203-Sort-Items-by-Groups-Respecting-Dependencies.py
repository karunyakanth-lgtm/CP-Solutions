
from collections import defaultdict, deque

class Solution:
    def sortItems(self, n, m, group, beforeItems):

        # Assign unique groups to ungrouped items
        for i in range(n):
            if group[i] == -1:
                group[i] = m
                m += 1

        # Create graphs
        itemGraph = [[] for _ in range(n)]
        groupGraph = [[] for _ in range(m)]

        itemIndegree = [0] * n
        groupIndegree = [0] * m

        # Build dependency graphs
        for i in range(n):
            for prev in beforeItems[i]:

                itemGraph[prev].append(i)
                itemIndegree[i] += 1

                if group[prev] != group[i]:
                    groupGraph[group[prev]].append(group[i])
                    groupIndegree[group[i]] += 1

        # Topological sorting
        def topoSort(graph, indegree):
            q = deque()

            for i in range(len(indegree)):
                if indegree[i] == 0:
                    q.append(i)

            result = []

            while q:
                node = q.popleft()
                result.append(node)

                for nei in graph[node]:
                    indegree[nei] -= 1

                    if indegree[nei] == 0:
                        q.append(nei)

            if len(result) == len(indegree):
                return result

            return []

        # Sort items
        itemOrder = topoSort(itemGraph, itemIndegree)

        if not itemOrder:
            return []

        # Sort groups
        groupOrder = topoSort(groupGraph, groupIndegree)

        if not groupOrder:
            return []

        # Collect items by group
        groupItems = defaultdict(list)

        for item in itemOrder:
            groupItems[group[item]].append(item)

        # Construct final answer
        ans = []

        for g in groupOrder:
            ans.extend(groupItems[g])

        return ans
