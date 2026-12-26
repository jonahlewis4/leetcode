class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
        unordered_map<string, int> map;

        for(const string&  num : nums) {
            map[num]++;
        }

        int res = 0;
        for(const auto& [num, count] : map){
            int len = num.size();
            if(len > target.size()) {
                continue;
            }
            string comp = target.substr(len);
            if(len + comp.size() != target.size()) {
                continue;
            }

            if(!map.contains(comp)) {
                continue;
            }

            if(num + comp != target) {
                continue;
            }

            if(num == comp) {
                res += count *  (count - 1);
            } else {
                res += count * map[comp];
            }
        }

        return res;
    }
};