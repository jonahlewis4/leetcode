class Solution {
public:
    int kthGrammar(int n, int k) {
        unsigned int l = 1;
        unsigned int r = (unsigned int)1 << (n-1);

        int digit = 0;
        while(l != r) {
            int m = l + (r-l)/2;
            if(k <= m) {
                r = m;
            } else {
                l = m + 1;
                digit = !digit;
            }
        }

        return digit;
    }
};