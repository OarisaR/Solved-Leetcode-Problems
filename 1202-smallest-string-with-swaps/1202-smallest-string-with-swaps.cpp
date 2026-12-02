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
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        par.resize(n,0);
        for(int i = 0; i < n; i++) par[i] = i;
        rank.resize(n,0);


        // problem logic
        for(auto &p : pairs){
            Union(p[0],p[1]); // pairs belong to same group
        }
        unordered_map<int,vector<int>> mp;
        // group id --> set of all indices of that group
        for(int i = 0; i < n; i++){
            int root = find(i);
            // if indices has same root then it belongs to same group
            mp[root].push_back(i);
        }
        for(auto &[root,indices] : mp){
            string chars;
            // creating a string of current group
            for(int &idx : indices){
                chars+=s[idx];
            }
            // sorting  a group
            // because by group we mean it is transitive, any letters can go anywhere
            // so the smallest lexicon would be the sorted one
            sort(chars.begin(),chars.end());

            for(int k = 0; k < indices.size(); k++){
                int idx = indices[k];
                s[idx] = chars[k];
            }
        }
        return s;
    }
};