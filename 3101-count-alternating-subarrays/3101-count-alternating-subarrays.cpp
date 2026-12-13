class Solution {
public:
    long long countAlternatingSubarrays(vector<int>& nums) {
        unsigned long long res = 0;
        int streak = 0;
        int prev = -1;
        for(const int num : nums) {
            if(num == prev) {
                streak = 1;
            } else {
                streak++;
            }

            res += streak;
            prev = num;
        }

        return res;
    }
};