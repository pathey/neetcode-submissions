class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int long_substring=0;
        unordered_map<char, int> characters;

        int j = 0;

        for(int i = 0; i < s.size(); i++){
            if(characters.find(s[i]) != characters.end()){
                j = max(characters[s[i]] + 1, j);
            }
            characters[s[i]] = i;
            long_substring = max(long_substring, i - j + 1);
        }

        return long_substring;
    }
};
