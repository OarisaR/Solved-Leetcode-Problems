
class Solution {
public:
    // total unique chars
    // each char - appears as unique in how many strings - that is the char's
    // contribution lets say abcab --> ask b , in how many substrings do u
    // appear? --> b,ab,abc,abca | cab,ab,b so we basically need to find in how
    // many strings b is the first char, and b is the last char starting and
    // ending points! as ending point : we move to the left as long as we dont
    // find any other b as starting point : we move to the right as long as we
    // dont find any other b the sum of these two strings = contribution of that
    // character
    int MovetoLeft(const string& s, int i, int n) {
        char c = s[i]; // this character if found while moving we stop!

        int start = 1; // Include the current index

        // Move left until we find the previous occurrence of c.
        // Starting positions before that occurrence are invalid.

        // for abcb, first b : b,ab
        // for second b : b,bcb,abcb
        for (int j = i - 1; j >= 0; j--) {
            if (s[j] == c)
                break;

            start++;
        }

        return start;
    }

    int MovetoRight(const string& s, int i, int n) {
        // All positions from i to n-1 are valid ending positions.
        // We DON'T stop at another occurrence of the same character.

        // because those are already counted
        // for example : abcb , for first b we have b,bc,bcb, for last b only : b
        int end = n - i;
        return end;
    }

    long long appealSum(string s) {
        int n = s.size();
        // vector<int> vis(26, 0);

        vector<long long> cnt(26, 0); // count of strings for a character

        long long res = 0;

        for (int i = 0; i < n; i++) {
            char c = s[i];

            int start = MovetoLeft(s, i, n);
            int end = MovetoRight(s, i, n);

            cnt[c - 'a'] +=
                1LL * start *
                end; // number of strings in which a character contributes
        }

        for (int i = 0; i < 26; i++) {
            res += cnt[i];
        }

        return res;
    }
};
