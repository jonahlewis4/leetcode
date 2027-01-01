class Solution {
    static int commonPrefixLength(const string& a, const string& b) {
        int i = 0;
        int j = 0;
        while(i < a.size() && j < b.size() && a[i] == b[j]) {
            i++;
            j++;
        }
        return i;
    }
public:
    static vector<int> longestCommonPrefix(vector<string>& words) {
        vector<int> bestUpTo(words.size(), 0); //i means best with i as the right bound
        for(int i = 1; i < words.size(); i++ ){
            const string& word1 = words[i-1];
            const string& word2 = words[i];
            int prefix = commonPrefixLength(word1, word2);
            bestUpTo[i] = max(bestUpTo[i-1], prefix);
        }
        vector<int> bestFrom(words.size(), 0); //i means best with i as left bound
        for(int i = words.size() - 2; i>=0; i--) {
            const string& word1 = words[i+1];
            const string& word2 = words[i];
            int prefix = commonPrefixLength(word1, word2);
            bestFrom[i] = max(bestFrom[i+1], prefix);
        }

        vector<int> res(words.size(), 0);
        for(int i = 0; i < res.size(); i++){
            int leftSide = i - 1 >= 0 ? bestUpTo[i-1] : 0;
            int rightSide = i + 1 < words.size() ? bestFrom[i+1] : 0;
            int boundary = i - 1 >= 0 && i + 1 < words.size() ? commonPrefixLength(words[i-1], words[i+1]) : 0;
            res[i] = max({leftSide, rightSide, boundary});
        }

        return res;
    }
};