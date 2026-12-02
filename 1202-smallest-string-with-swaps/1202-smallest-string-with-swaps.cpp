class Solution {
public:
    vector<int> parent, size;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b)
            return;

        if (size[a] < size[b])
            swap(a, b);

        parent[b] = a;
        size[a] += size[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Step 1: Connect indices that can be swapped
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters by their connected component
        vector<vector<int>> groups(n);

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(i);
        }

        // Step 3: Sort characters within each group
        for (int i = 0; i < n; i++) {
            if (groups[i].empty())
                continue;

            string chars = "";

            for (int index : groups[i]) {
                chars += s[index];
            }

            sort(chars.begin(), chars.end());

            // Step 4: Place sorted characters back
            for (int j = 0; j < groups[i].size(); j++) {
                s[groups[i][j]] = chars[j];
            }
        }

        return s;
    }
};