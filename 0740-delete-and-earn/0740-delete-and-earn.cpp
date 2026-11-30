class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        map<int, int> count;
        int maxVal = 0;
        for(const int num : nums) {
            count[num]++;
            maxVal = max(maxVal, num);
        }

        int plusTwo = 0;
        int plusOne = 0;

        int previousValue = maxVal + 1;
        for(auto itr = count.rbegin(); itr != count.rend(); itr = next(itr)){
            int curVal = itr->first * itr->second;

            if(previousValue != itr->first + 1){
                plusTwo = plusOne;
            }

            int use = curVal + plusTwo;
            int dontUse = plusOne;
            
            plusTwo = plusOne;
            plusOne = max(use, dontUse);
            previousValue = itr->first;
        }

        return plusOne;
    }
};