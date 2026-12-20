class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int sum = 0;
        for(const int num : nums) {
            int bonus = 0;
            int count = 0;
            for(int i = 1; i * i <= num; i++) {
                if(num % i == 0) {
                    bonus += i;
                    count++;
                    if(num/i != i){
                        bonus += num/i;
                        count++;
                    }
                }

                if(count > 4) {
                    break;
                }
                
            }

            if(count != 4) {
                continue;
            }

            sum += bonus;
        }
        return sum;
    }
};