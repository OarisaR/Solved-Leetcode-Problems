class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string tmp = "";
        int n = s.size();
        for (string& w : words) {
            tmp += w;
            if(tmp.size() > n) return false;
            if (tmp.size() == n && tmp == s)
                return true;
        }
        return false;
    }
};