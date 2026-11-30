class Solution {
    int call(map<int, int>::iterator itr, map<int, int>& count){
        if(itr == count.end()){
            return 0;
        }

        if(cache.contains(itr->first)){
            return cache[itr->first];
        }
        int use = itr->first * itr->second + call(count.lower_bound(itr->first+2), count);
        int dontUse = call(count.lower_bound(itr->first+1), count);

        int res = max(use, dontUse);
        cache[itr->first] = res;
        return res;
    }

    unordered_map<int, int> cache;
public:
    int deleteAndEarn(vector<int>& nums) {
        map<int, int> count;
        int maxVal = 0;
        for(const int num : nums) {
            count[num]++;
            maxVal = max(maxVal, num);
        }

        return call(count.begin(), count);
    }
};