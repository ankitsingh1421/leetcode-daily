
class DSU {
public:
    vector<int> parent, size;

    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (size[a] < size[b]) {
            swap(a, b);
        }

        parent[b] = a;
        size[a] += size[b];
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s,
                                   vector<vector<int>>& pairs) {

        int n = s.size();

        DSU dsu(n);

        for (auto &p : pairs) {
            dsu.unite(p[0], p[1]);
        }

        vector<vector<char>> groups(n);

        for (int i = 0; i < n; i++) {
            int root = dsu.find(i);

            groups[root].push_back(s[i]);
        }

        for (int i = 0; i < n; i++) {
            sort(groups[i].rbegin(), groups[i].rend());
        }

        for (int i = 0; i < n; i++) {
            int root = dsu.find(i);

            s[i] = groups[root].back();

            groups[root].pop_back();
        }

        return s;
    }
};