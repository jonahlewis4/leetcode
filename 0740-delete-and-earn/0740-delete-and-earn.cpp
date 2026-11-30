class Solution {
    int call(int i, unordered_map<int, int>& count){
        if(i > maxVal) {
            return 0;
        }
        if(cache.contains(i)){
            return cache[i];
        }
        int use = i * count[i] + call(i+2, count);
        int dontUse = call(i+1, count);

        int res = max(use, dontUse);
        cache[i] = res;
        return res;
    }

    unordered_map<int, int> cache;
    int maxVal = 0;
public:
    int deleteAndEarn(vector<int>& nums) {
        unordered_map<int, int> count;
        for(const int num : nums) {
            count[num]++;
            maxVal = max(maxVal, num);
        }

        return call(0, count);
    }
};