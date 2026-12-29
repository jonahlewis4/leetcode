class Solution {
public:
    vector<string> stringSequence(string target) {
        string cur = "";
        int i = -1;
        vector<string> res;
        res.reserve(target.size());
        while(cur != target) {
            cur.push_back('a');
            res.push_back(cur);
            i++;
            while(cur.back() != target[i]){
                cur.back()++;
                res.push_back(cur);
            }
        }

        return res;
    }
};