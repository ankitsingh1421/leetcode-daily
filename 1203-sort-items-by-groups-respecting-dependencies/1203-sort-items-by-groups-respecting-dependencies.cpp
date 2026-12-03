class Solution {
public:

    // Topological Sort using BFS (Kahn's Algorithm)
    vector<int> topoSort(
        int n,
        vector<vector<int>>& adj,
        vector<int>& indegree
    ) {
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int next : adj[node]) {
                indegree[next]--;

                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if (ans.size() != n) {
            return {};
        }

        return ans;
    }

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {

        // Step 1: Assign unique groups to -1 items
        int totalGroups = m;

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = totalGroups;
                totalGroups++;
            }
        }

        // Step 2: Create two graphs
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(totalGroups);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(totalGroups, 0);

        // Step 3: Build graphs
        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                // Item dependency: prev -> i
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                // Group dependency
                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort of groups
        vector<int> sortedGroups =
            topoSort(totalGroups, groupGraph, groupIndegree);

        if (sortedGroups.empty()) {
            return {};
        }

        // Step 5: Topological sort of items
        vector<int> sortedItems =
            topoSort(n, itemGraph, itemIndegree);

        if (sortedItems.empty()) {
            return {};
        }

        // Step 6: Store sorted items group-wise
        vector<vector<int>> itemsInGroup(totalGroups);

        for (int item : sortedItems) {
            itemsInGroup[group[item]].push_back(item);
        }

        // Step 7: Build final answer
        vector<int> result;

        for (int grp : sortedGroups) {
            for (int item : itemsInGroup[grp]) {
                result.push_back(item);
            }
        }

        return result;
    }
};