class Solution {
public:
    long long countVowels(string word) {
        int vCount = 0;
        long long res = 0;
        unordered_set<char> vowels = {
            'a',
            'e',
            'i',
            'o',
            'u'
        };
        for(int i = 0; i < word.size(); i++) {
            char c = word[i];
            if(vowels.contains(c)) {
                long long subRes = (i + 1) * (word.size() - i);
                res += subRes;
            }
        }

        return res;
    }
};