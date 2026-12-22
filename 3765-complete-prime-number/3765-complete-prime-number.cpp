class Solution {
    static bool isPrime(int n) {
        if(n <= 1) {
            return false;
        }
        for(int i = 2; i * i <= n; i++) {
            if(n % i == 0) {
                return false;
            }
        }
        return true;
    }
public:
    static bool completePrime(int num) {
        int prefix = num;
        int tenPow = 0;
        while(prefix > 0) {
            tenPow = tenPow == 0 ? 1 : tenPow * 10;
            if(!isPrime(prefix)){
                return false;
            }
            prefix /= 10;
        }

        int suffix = num % tenPow;
        tenPow /= 10;
        while(suffix > 0) {
            if(!isPrime(suffix)) {
                return false;
            }
            suffix %= tenPow;
            tenPow /= 10;
        }

        return true;

    }
};