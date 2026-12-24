class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        string res;
        for(int i = 0; i < num; i++){
            if(sum >= 9){
                sum -= 9;
                res += '9';
            } else {
                res += (sum + '0');
                sum = 0;
            }
        }
        return sum == 0 ? res : "";
    }
};