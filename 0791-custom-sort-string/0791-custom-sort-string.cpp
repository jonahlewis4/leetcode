class Solution {
public:
    string customSortString(string order, string s) {
        array<int, 26> i;
        i.fill(-1);

        for(int idx = 0; idx < order.size(); idx++){
            char c = order[idx];
            int hash = c - 'a';
            if(i[hash] != -1) {
                continue;
            }
            i[hash] = idx;
        }

        sort(s.begin(), s.end(), [&i](const char a, const char b){
            int aHash = a - 'a';
            int bHash = b - 'a';

            return i[aHash] < i[bHash];
        });

        return s;


    }
};