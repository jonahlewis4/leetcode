class Solution {
    int resolveRight(int r, int c, vector<vector<int>>& grid, vector<int>& dp) {
        int val = grid[r][c];
        int cGain = 1;
        int cVal = grid[r][c+cGain];
        int delta = cVal - val;
        int cScore = dp[c+cGain];
        if(cScore < 0) {
            cScore = 0;
        }
        int localScore = cScore + delta;
        return localScore;
    }
    int resolveBottom(int r, int c, vector<vector<int>>& grid, vector<int>& dp) {
        int rGain = 1;
        int val = grid[r][c];
        int rVal = grid[r+rGain][c];
        int delta = rVal - val;
        int rScore = dp[c];
        if(rScore < 0) {
            rScore = 0;
        }
        int localScore = rScore + delta;
        return localScore;
    }

    //right and below
public:
    int maxScore(vector<vector<int>>& grid) {

        vector<int> dp(grid.front().size());


        int best = INT_MIN;
        dp.back() = INT_MIN;
        for(int c = grid.front().size() - 2; c >= 0; c--) {
            int amount = resolveRight(grid.size() - 1, c, grid, dp);
            dp[c] = amount;
            best = max(best, amount);
        }

        for(int r = grid.size() - 2; r >= 0; r--) {
            int rightMost = resolveBottom(r, grid.front().size() - 1, grid, dp);
            dp.back() = rightMost;
            best = max(best, rightMost);
            for(int c = grid.front().size() - 2; c>=0; c--) {
                int right = resolveRight(r, c, grid, dp);
                int below = resolveBottom(r, c, grid, dp);

                int localRes = max(right, below);
                dp[c] = localRes;
                best = max(best, localRes);
            }
        }

        return best;
    }

};