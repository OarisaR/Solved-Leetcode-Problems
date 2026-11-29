class Solution {
public:
    vector<int> par;
    vector<int> rank;
    int find(int x) {
        if (x == par[x])
            return x;
        return par[x] = find(par[x]); // recursive find
    }
    void Union(int x, int y) {
        int xp = find(x);
        int yp = find(y);
        if (xp == yp) {
            return;
        }
        if (rank[xp] > rank[yp]) {
            par[yp] = xp;
        } else if (rank[yp] >= rank[xp]) {
            par[xp] = yp;
        } else {
            par[xp] = yp;
            rank[yp]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        par.resize(n);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++) {
            par[i] = i; // initially all nodes are par of themselves
        }
        vector<bool> res;
        for (auto& req : requests) {
            int u = req[0];
            int v = req[1];

            int rootu = find(u);
            int rootv = find(v);

            bool canfriend = true;

            if (rootu != rootv) {
                // not in same grp

                // checking if they can be friends or not
                for (auto& t : restrictions) {
                    int rootx = find(t[0]);
                    int rooty = find(t[1]);

                    if ((rootu == rootx&& rooty == rootv) ||
                        (rootx == rootv&& rooty == rootu)) {
                        canfriend = false;
                        break;
                    }
                }
            }
            if (canfriend) {
                Union(u, v);
            }
            res.push_back(canfriend);
        }
        return res;
    }
};