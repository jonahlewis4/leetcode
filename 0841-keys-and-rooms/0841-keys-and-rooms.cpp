class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> visited(n, false);

        stack<int> stk;
        visited[0] = true;
        int visitCount = 1;
        stk.push(0);

        while(!stk.empty()) {
            int room = stk.top();
            stk.pop();
            for(const int key : rooms[room]){
                if(!visited[key]){
                    visited[key] = true;
                    visitCount++;
                    stk.push(key);
                }
            }
        }

        return visitCount == n;
    }
};