class Solution {
public:
    int characterReplacement(string s, int k) {
        int result = 0;
        unordered_map <char, int> characters;
        int j = 0;
        int max_freq = 0;
        for(int i = 0; i < s.length(); i++){
            characters[s[i]]++;
            max_freq = max(max_freq, characters[s[i]]);
            if((i-j)+1 - k > max_freq){
                characters[s[j]]--;
                j++;
            }
            result = max(result, (i-j) + 1);
        }

        return result;
    }
};
