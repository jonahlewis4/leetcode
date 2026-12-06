class Solution {
public:
    int longestMountain(vector<int>& arr) {
        if(arr.size() == 1) {
            return 0;
        }
        
        int up = 0;
        int down = 0;
        int res = 0;
        for(int i = 0; i < arr.size(); i++) {
            bool hasPrev = i - 1 >= 0;
            bool hasNext = i + 1 < arr.size();
            int prev = !hasPrev ? 0 : arr[i-1];
            int next = !hasNext ? 0 : arr[i+1];
            int cur = arr[i];
            bool increasing = hasPrev && prev < cur;
            bool decreasing = hasPrev && prev > cur;
            bool localMin = hasPrev && hasNext && prev > cur && cur < next;
            bool localMax = hasPrev && hasNext && prev < cur && cur > next;
            bool noChange = hasPrev && prev == cur;

            if(increasing) {
                up++;
            }

            if(decreasing) {
                down++;
                bool isMountain = up != 0;
                int mountainLen = up + down + 1;
                if(isMountain) {
                    res = max(res, mountainLen);
                }
            }

            if(noChange) {
                up = 0;
                down = 0;
            }


            if(localMin) {
                up = 0;
            }

            if(localMax) {
                down = 0;
            }
        }

        return res;
    }
};