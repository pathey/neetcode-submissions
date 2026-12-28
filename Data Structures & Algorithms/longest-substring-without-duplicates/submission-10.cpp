class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int longest_subs = 0;
        unordered_map <char, int> characters;
        int j = 0;
        for(int i = 0; i < s.length(); i++){
            if(characters.find(s[i]) != characters.end()){
                j = max(j, characters[s[i]] + 1);
            }
            characters[s[i]] = i;
            longest_subs = max(longest_subs, (i-j) + 1);
        }

        return longest_subs;
    }
};
