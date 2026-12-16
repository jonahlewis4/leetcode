class Solution {
public:
    int minimumPartition(string s, int k) {
        int res = 0;
        long long curNum = 0;
        for(const char c : s) {
            int digit = c - '0';
            if(digit > k) {
                return -1;
            }
            curNum *= 10;
            curNum += digit;
            if(curNum > k) {
                res++;
                curNum = digit;
            }
        }
        
        return res + 1;
    }
};