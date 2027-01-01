class Solution {
    int bestMask = 0;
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
    void compute(int numArrows, int mask, const vector<int>& arrowDiff, int points) {
        
        int res = points;
        if(numArrows != 0 && cache[mask] == -1) {
            //for each unclaimed section, calculate best score if we claim it next
            int maskCopy = mask;
            for(unsigned int i = 0; i <= 11; i++, maskCopy >>=1) {
                bool claimed = maskCopy & 1;
                if(claimed) {
                    continue;
                }
                int arrowsNeeded = arrowDiff[i] + 1;
                if(arrowsNeeded > numArrows) {
                    continue;
                }

                int newNumArrows = numArrows - arrowsNeeded;
                int newMask = mask | (1<<i);
                int newPoints = points + i;
                compute(newNumArrows, newMask, arrowDiff, newPoints);
            }
        }

        cache[mask] = res;

        if(res > cache[bestMask]) {
            bestMask = mask;
        }

    }

    vector<int> cache;
public:
    vector<int> maximumBobPoints(int numArrows, vector<int>& aliceArrows) {
        cache.resize(1<<12, -1);
        compute(numArrows, 0, aliceArrows, 0);
        return toArray(numArrows, bestMask, aliceArrows);
    }
};