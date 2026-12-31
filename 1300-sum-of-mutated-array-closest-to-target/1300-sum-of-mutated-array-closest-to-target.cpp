class Solution {
public:
    int findBestValue(vector<int>& arr, int target) {
        sort(arr.begin(), arr.end());
        //3 4 9
        
        //3 * 3 < 10 therefore we should not apply a decrease to current value
        //4 9 -> 7
        //4 * 2 > 7 therefore we need to apply a decrease to remaining
        //we know that previous value 3 should not be decreased. This number is >= 3 bc sort
        //since state changed, we know number is > 3. 
        //prev * oldRemaining < oldTarget
        //prev * (remaining + 1) < oldTarget
        //prev * remaininng < oldTarget - prev
        //prev * remaining < newTarget
        //prev < newTarget / remaining

        //thus we know that if we are in a new state, calculating the next val will never 
        //result in a decrease of prev, thus our position is valid. 
        //but what about the cur value. How do we know that it can be decreased to val? 
        //because cur * remaning >= target
        // cur >= target / remaining
        //cur >= val;

        //for the split two paths
        //1. val divides evenly
        //   then val * remaining == target and val * remaining <= target. val <= target / remaining <= cur
        //2. val does not divide evenly
        //   then val * remaining < target and val * reamaining < target. val < target / remaining <= cur
        //   val < cur. Val +1 is at worst equal to cur. 
        for(int i = 0; i < arr.size(); i++) {
            int remaining = arr.size() - i;
            int cap = arr[i];

            //if we decrease remaining values to current value and it is < target,
            //that means the cap should be a larger number. 

            if(cap * remaining < target) {
                target -= cap;
                continue;
            } 

            //otherwise, the cap is between this and the previous value
            //it can be calculated by dividing target by remaining
            //and will result in a value between [previous, current]
            int limiter = target / remaining;
            //if weighted equally or left, return limiter. 
            //if weighted to right, return limiter + 1;

            int leftDelta = target - limiter * remaining;
            int rightDelta = (limiter  + 1) * remaining - target;
            if(leftDelta <= rightDelta) {
                return limiter;
            }
            return limiter + 1;

        }
        return arr.back();
    }
};