class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // initially all are off - count the ones that appear in odd! those are
        // on
        vector<bool> state(101,false);
        int n = bulbs.size();
        vector<int> res;
        for (int i = 0; i < n; i++)
            state[bulbs[i]] = !state[bulbs[i]];
        // 10 : 2 , 20 : 1 ,30 :1
        for (int i = 0; i < 101; i++) {
            if (state[i])
                res.push_back(i);
        }
        // sort(res.begin(),res.end());
        return res;
    }
};