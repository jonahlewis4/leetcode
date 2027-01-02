class Solution {
    vector<int> toArray(int numArrows, int mask, const vector<int>& arrowDiff) {
        int arrowsUsed = 0;
        vector<int> res(12, 0);
        for(unsigned int i = 0; mask > 0; i++, mask >>= 1) {
            bool claimed = mask & 1;
            if(!claimed) {
                continue;
            }
            int arrowsNeeded = arrowDiff[i] + 1;
            arrowsUsed += arrowsNeeded;
            res[i] = arrowsNeeded;
        }
        int remainingArrows = numArrows - arrowsUsed;
        res[0] += remainingArrows;
        return res;
    }

public:
    vector<int> maximumBobPoints(int numArrows, vector<int>& aliceArrows) {
        int bestMask = 0;
        int bestPoints = 0;
        for(int mask = 0; mask < (1<<12); mask++) {
            int arrowsUsed = 0;
            int points = 0;
            for(unsigned int i = 0, maskCopy = mask; i <= 11; i++, maskCopy >>=1) {
                bool claimed = maskCopy & 1;
                if(claimed) {
                    points += i;
                    arrowsUsed += aliceArrows[i] + 1;
                }
            }

            if(arrowsUsed > numArrows) {
                continue;
            }

            if(points > bestPoints) {
                bestMask = mask;
                bestPoints = points;
            }
        }
        return toArray(numArrows, bestMask, aliceArrows);
    }
};