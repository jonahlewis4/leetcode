class Solution {
    bool isWhiteSquare(const vector<int>& v) {
        return isWhiteSquare(v.front(), v.back());
    }
    bool isWhiteSquare(int r, int c) {
        if(r % 2 == 1) {
            return c % 2 == 1;
        }
        return c % 2 == 0;
    }
    int rightDiag(const vector<int>& v) {
        return v.front() - v.back();
    }
    int leftDiag(const vector<int>& v) {
        return v.front() + v.back();
    }

    bool sameDiag(vector<int>& source, vector<int>& target) {
        if(rightDiag(source) == rightDiag(target)) {
            return true;
        }
        if(leftDiag(source) == leftDiag(target)) {
            return true;
        }
        return false;
    }
public:
    int minBishopMoves(vector<int>& source, vector<int>& target) {
        if(isWhiteSquare(source) != isWhiteSquare(target)) {
            return -1;
        }

        if(sameDiag(source, target)) {
            return 1;
        }

        return 2;
    }
};