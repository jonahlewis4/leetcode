class Solution {
    vector<vector<int>> dp;
    int call(int r, int c, vector<vector<int>>& grid) {
        if(r >= dp.size() || c >= dp.front().size()) {
            return INT_MIN;
        }

        if(dp[r][c] != INT_MIN) {
            return dp[r][c];
        }

        //try right
        int bestScore = INT_MIN;
        int val = grid[r][c];
        for(int rGain = 1; rGain == 1 && r + rGain < dp.size(); rGain++) {
            int rVal = grid[r+rGain][c];
            int delta = rVal - val;
            int rScore = call(r + rGain, c, grid);
            if(rScore < 0) {
                rScore = 0;
            }
            int localScore = rScore + delta;
            bestScore = max(bestScore, localScore);
        }
        for(int cGain = 1; cGain == 1 && c + cGain < dp.front().size(); cGain++){
            int cVal = grid[r][c+cGain];
            int delta = cVal - val;
            int cScore = call(r, c+cGain, grid);
            if(cScore < 0) {
                cScore = 0;
            }
            int localScore = cScore + delta;
            bestScore = max(bestScore, localScore);
        }

        dp[r][c] = bestScore;
        return bestScore;
    }
public:
    int maxScore(vector<vector<int>>& grid) {
        dp.resize(grid.size(), vector<int>(grid.front().size(), INT_MIN));

        int best = INT_MIN;
        for(int r = 0; r < grid.size(); r++) {
            for(int c = 0; c < grid.front().size(); c++) {
                int score = call(r, c, grid);
                best = max(best, score);
            }
        }

        return best;
    }

};