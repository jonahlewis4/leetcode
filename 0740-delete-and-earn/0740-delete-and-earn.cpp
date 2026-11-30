class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        unordered_map<int, int> count;
        int maxVal = 0;
        for(const int num : nums) {
            count[num]++;
            maxVal = max(maxVal, num);
        }

        int plusTwo = 0;
        int plusOne = 0;

        for(int i = maxVal; i >= 0; i--){
            int curVal = count.contains(i) ? count[i] * i : 0;

            int use = curVal + plusTwo;
            int dontUse = plusOne;
            
            plusTwo = plusOne;
            plusOne = max(use, dontUse);
        }

        return plusOne;
    }
};