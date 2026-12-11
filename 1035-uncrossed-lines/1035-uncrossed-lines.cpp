class Solution {
    int calc(const vector<int>& nums1, const vector<int>& nums2, int i1, int i2) {
        if(i1 >= nums1.size()) {
            return 0;
        }
        if(i2 >= nums2.size()) {
            return 0;
        }

        if(dp[i1][i2] != -1) {
            return dp[i1][i2];
        }

        if(nums1[i1] == nums2[i2]) {
            dp[i1][i2] = 1 + calc(nums1, nums2, i1+1, i2+1);
            return dp[i1][i2];        
        }

        int best = 0;

        best = max(best, calc(nums1, nums2, i1+1, i2));
        best = max(best, calc(nums1, nums2, i1, i2+1));

        dp[i1][i2] = best;
        return best;
    }
    vector<vector<int>> dp;
public:
    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {
        dp.resize(nums1.size(), vector<int>(nums2.size(), -1));
        int res = calc(nums1, nums2, 0, 0);
        return res;
    }
};