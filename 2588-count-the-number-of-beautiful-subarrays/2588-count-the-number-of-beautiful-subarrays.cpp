class Solution {
public:
    long long beautifulSubarrays(vector<int>& nums) {
        //number of subarrays with even number for every 1 position
        //for each position we want parity compliment occurence. 
        int maxNum = *max_element(nums.begin(), nums.end());
        if(maxNum == 0) {
            return (long long)nums.size() * (nums.size() + 1) / 2;
        }
        int bits = 32 - __builtin_clz(maxNum);
        vector<int> count(1<<bits, 0);
        unsigned int parity = 0; //1 in a bit position means an unpaired 1
        long long res = 0;
        count[0] = 1;
        for(const int num : nums) {
            //0 + 0 = 0
            //1 + 0 = 1
            //0 + 1 = 1;
            //1 + 1 = 0;
            unsigned int newParity = num ^ parity;
            res += count[newParity];
            count[newParity]++;
            parity = newParity;
        }
        return res;
    }
};