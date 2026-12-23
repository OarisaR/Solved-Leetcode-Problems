class Solution {
public:
    // Every character [ index ] can be changed only once.
    // Thoughts:
    // - Find longest matching substring in string s
    // - the index it matched, then start by replacing characters left or right as per mappings
    // Condition is the matched letter must have enough letters to right or left to be equal to 'sub'
    // ----Better ideas ----
    // Start mapping the sub to match string in s!!!
    // check if a string can be found -- if found ok , if not check if it can be covnerted by mapping
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        int m = s.size();
        int n = sub.size();
        // we are using a set because a single character can have multiple mappings!
        unordered_map<char,unordered_set<char>> mp;
        for(auto &mapping:  mappings){
            char from = mapping[0];
            char to = mapping[1];
            mp[from].insert(to);

        }
        for(int i = 0; i <=m-n; i++){
            bool found = true;
            for(int j = 0; j < n; j++){
                // we check i till m-n because if i reaches at such a position such that num of characters are not there to be matched so it is irrelevant to check
                // s = "fool3e7bar", sub = "leet" ; i = 10 - 4 = 6.    
                // if i is at idx 7 : 'b' there are only two characters ar to match
                if(sub[j] != s[i+j] && !mp[sub[j]].count(s[i+j])){
                    // if character do not match
                    // if there is no mapping to the character
                    found = false;
                    break;
                } 

            }
            if(found){
                return true;
            }
        }
        return false;
    }
};