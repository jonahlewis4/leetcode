class Solution {
    unordered_map<int, unordered_map<int, int>> map;
    int MOD = (int)1e9+7;
    long long modPow(int base, int pow) {
        int res = 1;
        long long xPow = base;
        while(pow > 0) {
            if(pow % 2) {
                res = (res * xPow) % MOD;
            }
            xPow = (xPow * xPow) % MOD;
            pow /= 2;
        }
        return res;
    }
public:
    int ncr(int n, int r) {
        int rCount = 1;
        int nRCount = 1;  

        r = min(r, n - r);

        long long numerator = 1;
        long long denominator = 1;
        int big = n;
        int small = 1;
        while(small <= r) {
            cout<<"small: "<<small<<endl;
            numerator *= big;
            big--;
            denominator *= small;
            small++;
            numerator %= MOD;
            denominator %= MOD;
        }

        return (numerator * modPow(denominator, MOD-2))%MOD;

    }
    int numberOfWays(int startPos, int endPos, int k) {
        //combinatorics
        int delta = endPos - startPos;
        int res = 0;
        //how many ways to reach delta given K.
        delta = abs(delta);

        if(delta > k) {
            return 0;
        }

        int midway = k;
        int additions = midway + delta;
        int subtractions = midway - delta;

        if(additions % 2 == 1 || subtractions % 2 == 1) {
            return 0;
        }

        additions /= 2;
        subtractions /= 2;



        //how many ways can you switch up additions and subtractions? 
        //additions = 7
        //substracations = 3
        // _ + _ + _ + _  + _
        int buckets = additions + 1;
        int items = subtractions;
        cout<<"buckets: "<<buckets<<endl;
        cout<<"items: "<<items<<endl;
        return ncr(items + buckets - 1, buckets - 1);


        return res;
    }
};