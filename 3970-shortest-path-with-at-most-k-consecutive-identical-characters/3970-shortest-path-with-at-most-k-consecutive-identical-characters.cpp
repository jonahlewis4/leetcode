class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        vector<vector<int>> dp(n, vector<int>(k, INT_MAX));
        for(int i = 1; i < k; i++) {
            dp[0][i] = 0;
        }

        priority_queue<array<int, 3>, vector<array<int, 3>>, greater<>> pq;

        //path length, consec, current node. 
        pq.push({0, 1, 0});

        vector<vector<pair<int, int>>> edgeList(n, vector<pair<int, int>>());
        for(const vector<int>& edge : edges) {
            int weight = edge.back();
            int src = edge.front();
            int dest = edge[1];
            edgeList[src].push_back({dest, weight});
        }

        while(!pq.empty()) {
            array<int, 3> v = pq.top();
            pq.pop();
            int length = v.front();
            int streak = v[1];
            int node = v.back();
            if(dp[node][streak - 1] < length) {
                continue;
            }
            if(node == n - 1){
                return length;
            }
            int c = labels[node];
            for (const auto & [neighboor, dist] : edgeList[node]) {
                int newLength = length + dist;
                int newC = labels[neighboor];
                int newStreak = newC == c ? streak + 1 : 1;
                if(newStreak > k) {
                    continue;
                }

                if(dp[neighboor][newStreak - 1] <= newLength) {
                    continue;
                }
                dp[neighboor][newStreak - 1] = newLength;
                pq.push({newLength, newStreak, neighboor});
            }

        }

        return -1;

    }
};