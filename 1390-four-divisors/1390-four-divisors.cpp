class Solution {
public:
    int sumFourDivisors(vector<int>& nums) {
        int sum = 0;
        for(const int num : nums) {
            vector<int> divisors;
            for(int i = 1; i * i <= num; i++) {
                if(num % i == 0) {
                    divisors.push_back(i);
                    if(num/i != i){
                        divisors.push_back(num/i);
                    }
                }
            }

            if(divisors.size() != 4) {
                continue;
            }

            for(const int div : divisors) {
                sum += div;
            }
        }
        return sum;
    }
};