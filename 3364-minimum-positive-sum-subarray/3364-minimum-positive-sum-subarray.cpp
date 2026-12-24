class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        int s = 0, res = INT_MAX;

        // N * R = TIME COMPLEXITY ; INNER LOOP RUNS FOR R LENGTH ONLY
        for (int i = 0; i < n; i++) {
            s = 0;
            for (int j = i; j < n && (j - i + 1 <= r); j++) {
                // len must be between l and r
                s += nums[j];
                if (j - i + 1 >= l && s > 0)
                    res = min(res, s);
            }
        }
        return res == INT_MAX ? -1 : res;
    }
};