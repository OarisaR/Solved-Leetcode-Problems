class Solution {
public:
    typedef pair<int, int> P; // [finishtime,serverID]
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        int n = arrival.size(); // same size as load
        set<int> av;            //  set to store av. servers
        for (int i = 0; i < k; i++)
            av.insert(i);
        priority_queue<P, vector<P>, greater<P>> busy;
        // minheap used to store servers whose finish time is earlier [small]
        vector<int> cnt(k, 0); // to store requests processed by each server
        for (int i = 0; i < n; i++) {
            int time = arrival[i];
            // within this time, those servers who are free , make them free
            // it means check from busy server and add to available!
            while (!busy.empty() && busy.top().first <= time) {
                int server = busy.top().second;
                busy.pop();
                av.insert(server);
            }
            // after making free , check target
            int target = (i % k);
            // to find this server, we cant simply iterate, because if target is
            // busy we look for next server, so to do this we find lower bound!!
            // lower bound means returns the first number which is >= than
            // given! so if target is 3, it returns 3 if present or 4,5,6...
            // whatever is there
            auto it = av.lower_bound(target);
            if (it == av.end()) {

                // let target =  4 and availale is 0,1,2! ...
                // so there is no output... we wrap around to first it!

                it = av.begin(); // wrap around ---> 0th server
            }
            if (av.empty()) {
                continue; // no servers av
                // drop curr req~
            }
            int targetserver = *it; // shows id of server
            av.erase(it);           // this server is not available anymore
            busy.push({time + load[i], targetserver});
            cnt[targetserver]++;
        }
        vector<int> res;
        int maxi = *max_element(cnt.begin(), cnt.end());
        for (int i = 0; i < k; i++) {
            if (cnt[i] == maxi) {
                res.push_back(i);
            }
        }
        return res;
    }
};