class Solution {
    unordered_map<int, unordered_map<int, int>> map;
    int MOD = (int)1e9+7;
public:
    int numberOfWays(int startPos, int endPos, int k) {
        if(k == 0) {
            if(startPos == endPos) {
                return 1;
            } else {
                return 0;
            }
        }
        int delta = endPos - startPos;
        if(map.contains(delta)){
            if(map[delta].contains(k)) {
                return map[delta][k];
            }
        }
        int left = numberOfWays(startPos - 1, endPos, k - 1);
        int right = numberOfWays(startPos + 1, endPos, k - 1);

        map[delta][k] = (left % MOD + right % MOD) % MOD;
        return map[delta][k];
    }
};