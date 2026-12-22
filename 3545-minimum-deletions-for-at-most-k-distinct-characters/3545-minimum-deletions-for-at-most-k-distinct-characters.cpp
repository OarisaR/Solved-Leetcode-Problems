class Solution {
public:
    // number of unique letters = max k
    // count freq of every letter, and keep 'k' letters [of any freq] but delete
    // rest delete the min occuring ones.
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int n = s.size();
        int uniques = 0;
        int deletions = 0;
        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }
        for (int i = 0; i < 26; i++) {

            if (freq[i] != 0)
                uniques++;
        }

        if (uniques <= k) {
            // happy
            // no deletions needed
            return 0;
        } else {
            // try to delete the letters which are minimum occuring to make
            // unique letters k aabbbccddd, k:2 ---> delete aa, cc  = bbbddd
            int todelete = uniques - k;

            sort(freq.begin(), freq.end());
            // we leave out last k elements, and take sum of first all to delete
            // jump to return
            
            //-----------MY BRUTE--------
            // for (int i = 0; i < 26; i++) {
            //     if (freq[i] == 0)
            //         continue;
            //     else {
            //         deletions += freq[i];
            //         todelete--;
            //     }
            //     if (todelete == 0)
            //         break;
            // }
        }
        //return deletions;
        return accumulate(freq.begin(),freq.end()-k,0) ; // itr of start,itr of end, starting value of sum
    }
};