class Solution {
    int manhattanDistance(const vector<int>& ghost, vector<int>& target) {
        int xDelta = abs(ghost.front() - target.front());
        int yDelta = abs(ghost.back() - target.back());

        return xDelta + yDelta;
    }

    bool canGhostReach(vector<vector<int>>& ghosts, vector<int>& target) {
        int playerDistance = manhattanDistance({0,0}, target);
        for(vector<int>& ghost : ghosts) {
            int ghostDistance = manhattanDistance(ghost, target);

            if(ghostDistance <= playerDistance) {
                return true;
            }
        }
        return false;
    }
public:
    bool escapeGhosts(vector<vector<int>>& ghosts, vector<int>& target) {
        return !canGhostReach(ghosts, target);
    }
};