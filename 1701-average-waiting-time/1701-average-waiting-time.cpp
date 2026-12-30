class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& customers) {
        long long totalWaitingTime = 0;
        int time = 0;
        for(const vector<int>& customer : customers) {
            int arrival = customer.front();
            int cookTime = customer.back();

            time = max(time, arrival);
            int receiptTime = time + cookTime;
            time = receiptTime;
            int waitTime = receiptTime - arrival;
            totalWaitingTime += waitTime;
        }

        return double(totalWaitingTime) / customers.size();
    }

};