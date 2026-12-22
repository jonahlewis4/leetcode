class Solution {
public:
    long long matrixSumQueries(int n, vector<vector<int>>& queries) {
        vector<bool> rowSeen(n, false);
        vector<bool> colSeen(n, false);
        int remainingRows = n;
        int remainingCols = n;
        long long res = 0;

        for (int i = static_cast<int>(queries.size()) - 1; i >= 0; --i) {
            int type = queries[i][0];
            int index = queries[i][1];
            long long val = queries[i][2];

            if (type == 0) { 
                if (!rowSeen[index]) {
                    rowSeen[index] = true;
                    res += val * remainingCols;
                    --remainingRows;
                }
            } else {
                if (!colSeen[index]) {
                    colSeen[index] = true;
                    res += val * remainingRows;
                    --remainingCols;
                }
            }

            if (remainingRows == 0 && remainingCols == 0) {
                break;
            }
        }

        return res;
    }
};