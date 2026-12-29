class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()){
            return false;
        }
        vector<int> word1(26, 0);
        vector<int> word2(26, 0);
        int matches = 0;
        for(int i = 0; i < s1.length(); i++){
            word1[s1[i]-'a']++;
            word2[s2[i]-'a']++;
        }
        for(int i = 0; i < 26; i++){
            if(word1[i] == word2[i]){
                matches++;
            }
        }
        int j = 0;
        for(int i = s1.length(); i < s2.length(); i++){
            if(matches == 26){
                return true;
            }

            word2[s2[i]-'a']++;
            if(word1[s2[i]-'a'] == word2[s2[i]-'a']){
                matches++;
            }else if(word1[s2[i]-'a'] + 1 == word2[s2[i]-'a']){
                matches--;
            }
            word2[s2[j]-'a']--;
            if(word1[s2[j]-'a'] == word2[s2[j]-'a']){
                matches++;
            }else if(word1[s2[j]-'a'] - 1 == word2[s2[j]-'a']){
                matches--;
            }
            j++;
        }
        return matches == 26;
    }
};
