class Solution {

    void print(const vector<vector<int>>& arr) {
        int n = arr.size();
        for(int r = 0; r < n; r++) {
            for(int c = 0; c < n; c++) {
                cout<<arr[r][c]<<" ";
            }
            cout<<endl;
        }
        cout<<endl;
    }

public:
    int orderOfLargestPlusSign(int n, vector<vector<int>>& mineList) {
        if(n == 1) {
            return mineList.size() == 0;
        }

        vector<vector<int>> mines(n, vector<int>(n, 1));
        for(const vector<int> & mine : mineList) {
            mines[mine.front()][mine.back()] = 0;
        }

        vector<vector<int>> dp(n, vector<int>(n, INT_MAX));

        for(int row = 0; row < n; row++){
            dp[row][n - 1] = 0;
            int res = 0;
            for(int i = n - 2; i >= 0; i--) {
                if(mines[row][i+1] == 0){
                    res = 0;
                } else {
                    res = res + 1;
                }
                dp[row][i] = min(dp[row][i], res);
            }
        }
        for(int row = 0; row < n; row++){
            dp[row][0] = 0;
            int res = 0;
            for(int i = 1; i < n; i++) {
                if(mines[row][i-1] == 0){
                    res = 0;
                } else {
                    res = res + 1;
                }
                dp[row][i] = min(dp[row][i], res);
            }
        }
        for(int col = 0; col < n; col++){
            dp[n - 1][col] = 0;
            int res = 0;
            for(int i = n - 2; i >= 0; i--) {
                if(mines[i+1][col] == 0){
                    res = 0;
                } else {
                    res = res + 1;
                }
                dp[i][col] = min(dp[i][col], res);
            }
        }
        for(int col = 0; col < n; col++){
            dp[0][col] = 0;
            int res = 0;
            for(int i = 1; i < n; i++) {
                if(mines[i-1][col] == 0){
                    res = 0;
                } else {
                    res = res + 1;
                }
                dp[i][col] = min(dp[i][col], res);
            }
        }

        int largest = 0;
        for(int r = 0; r < n; r++) {
            for(int c = 0; c < n; c++) {
                if(mines[r][c] == 1) {
                    largest = max(largest, dp[r][c] + 1);
                }
            }
        }

        return largest;
    }
};