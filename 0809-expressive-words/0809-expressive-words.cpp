class Solution {
    bool isStretchy(const string& s, const string& word) {
        int sI = 0;
        int wI = 0;
        while(sI < s.size() && wI < word.size()) {
            if(s[sI] != word[wI]) {
                return false;
            }
            char c = s[sI];
            int sCount = 0;
            while(sI < s.size() && s[sI] == c) {
                sCount++;
                sI++;
            }

            int wCount = 0;
            while(wI < word.size() && word[wI] == c) {
                wCount++;
                wI++;
            }   

          

            if(wCount > sCount) {
                return false;
            }

            if(wCount < sCount && sCount < 3) {
                return false;
            }
        }

        return sI == s.size() && wI == word.size();
    }
public:
    int expressiveWords(string s, vector<string>& words) {
        int res = 0;
        for(const string& word : words) {
            if(isStretchy(s, word)){
                res++;
            }
        }
        return res;
    }
};