class Solution {
    unordered_map<int, unordered_map<int, int>> map;
    int MOD = (int)1e9+7;
public:
    int numberOfWays(int startPos, int endPos, int k) {
        int startDelta = endPos - startPos;
        if(abs(startDelta) > k) {
            return 0;
        }
        int lowerBound = endPos - k;
        int upperBound = endPos + k;
        int rangeSize = upperBound - lowerBound + 1;
        int zeroIndex = k;

        //need to calculate deltas from lowerBound to upperBound
        //delta n = previous + next of lower k = left + right

        vector<int> prev(rangeSize, 0);
        vector<int> cur(rangeSize, 0);
        prev[zeroIndex] = 1;
        for(int i = 1; i <= k; i++) {
            for(int j = 0; j <= i; j++) {
                int l = zeroIndex - j;
                int r = zeroIndex + j;

                cur[l] = ((l - 1 >= 0 ? prev[l-1] % MOD : 0) + 
                                      prev[l+1] % MOD)%MOD;
                cur[r] = ((r + 1 < cur.size() ? prev[r+1] % MOD : 0) + 
                                              prev[r-1] % MOD)%MOD;
            }
            prev = cur;
        }
        return prev[startDelta + zeroIndex];
    }
};