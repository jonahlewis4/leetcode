class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int, int> counts;
        for(const int num : answers) {
            counts[num]++;
        }
        unsigned int res = 0;
        for(const auto& [num, count] : counts) {
            res += (count + num) / (num+1) * (num+1);
        }
        return res;
    }
};