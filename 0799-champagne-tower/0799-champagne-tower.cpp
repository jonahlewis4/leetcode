class Solution {
    static int flatten(int r, int c) {
        return (r * (r + 1))/2 + c;
    }

protected:
    static void pour(vector<double>& cups, int poured) {
        //propogate
        queue<int> q; 
        q.push(0);
        cups[0] += poured;   

        for(int row = 0; !q.empty(); row++) {
            int n = q.size();
            for(int z = 0; z < n; z++) {
                int i = q.front();
                q.pop();
                double overflow = max(0.0, cups[i] - 1);
                cups[i] -= overflow;

                int l = i + row + 1;
                int r = i + row + 2;
                if(l < cups.size()){
                    cups[l] += overflow/2;
                    q.push(l);
                }
                if(r < cups.size()) {
                    cups[r] += overflow/2;
                }
            }
            int edge = flatten(row+1, row+1);
            if(edge < cups.size()) {
                q.push(edge);
            }
        }

        // double overflow = cups[i] - 1;

        // int l = i + row + 1;
        // int r = i + row + 2;

        // if(l < cups.size()){
        //     cups[l] += overflow/2;
        //     pour(cups, l, r+1);
        // }
        // if(r < cups.size()) {
        //     cups[r] += overflow/2;
        //     pour(cups, r, r+1);
        // }
    }
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        int totalCups = flatten(query_row, query_glass) + 1;
        vector<double> cups(totalCups, 0.0);

        pour(cups, poured);
    
        return cups.back();
    }
};