class Solution {
public:
    int maximumLength(string s) {

        array<priority_queue<int, vector<int>, greater<int>>, 26> arr;
        arr.fill({});
        int streak = 0;
        char prev = s.front();
        for(const char c : s) {
            if(c == prev) {
                streak++;
            } else {
                arr[prev - 'a'].push(streak);
                if(arr[prev - 'a'].size() > 3) {
                    arr[prev - 'a'].pop();
                }
                streak = 1;
            }
            prev  = c;
        }
        prev -= 'a';
        arr[prev].push(streak);
        if(arr[prev].size() > 3) {
            arr[prev].pop();
        }


        int res = -1;
        for(int i = 0; i < arr.size(); i++) {
            priority_queue<int, vector<int>, greater<int>>& pq = arr[i];
            int localRes = -1;
            if(pq.size() == 1) {
                localRes = pq.top() - 2 > 0 ? pq.top() - 2 : -1;
            }
            if(pq.size() == 2) {
                int small = pq.top();
                pq.pop();
                int large = pq.top();

                if(small == large) {
                    localRes = large - 1 > 0 ? large - 1 : -1;
                } else if (small == large - 1){
                    localRes = small;
                } else {
                    localRes = large - 2 > 0 ? large - 2 : -1;
                }
            }
            if(pq.size() == 3) {
                int small = pq.top();
                pq.pop();
                int medium = pq.top();
                pq.pop();
                int large = pq.top();
                
                if(large == small && small == medium) {
                    localRes = large;
                } else if (large == medium) {
                    localRes = large - 1;
                } else if (medium == large - 1) {
                    localRes = medium;
                } else {
                    localRes = large - 2;
                }
            }
            res = max(localRes, res);

        }


        return res;
    }
};