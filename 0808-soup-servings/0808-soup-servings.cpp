class Solution {
    double calc(int a, int b) {
        if(a <= 0 && b <= 0) {
            return .5;
        }
        if(a > 0 && b <= 0){
            return 0;
        }
        if(b > 0 && a <= 0) {
            return 1;
        }

        if(dp[a-1][b-1] != -1) {
            return dp[a-1][b-1];
        }

        double pick1 = calc(a - 4, b);
        double pick2 = calc(a - 3, b - 1);
        double pick3 = calc(a - 2, b - 2);
        double pick4 = calc(a - 1, b - 3);

        double res = 0;
        res += pick1;
        res += pick2;
        res += pick4; 
        res += pick3;
        res /= 4;

        dp[a-1][b-1] = res;

        return res;
    }
    vector<vector<double>> dp;
public:
    double soupServings(int n) {
        if(n >= 4801) {
            return 1;
        }
        int start = ceil(n/25.0);
        dp.resize(start, vector<double>(start, -1));
        double res = calc(start, start);
        return res;
    }
};