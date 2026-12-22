class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int long_subs = 0;
        int j = 0;
        unordered_map<char, int> characters;
        for(int i = 0; i < s.length(); i++){
            if(characters.find(s[i]) != characters.end()){
                j = max(characters[s[i]] + 1, j);
            }
            characters[s[i]] = i;
            long_subs = max(long_subs, i-j + 1);
        }


        return long_subs;
    }
};
