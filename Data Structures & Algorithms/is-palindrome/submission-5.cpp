class Solution {
public:
    bool isPalindrome(string s) {
        string clean;
        for(char c : s){
            if(isalnum(c)){
                clean.push_back(tolower(c));
            }
        }
        if(clean.length() < 2){
            return true;
        }
        //cout << clean;
        int i = 0;
        int j = clean.length() - 1;
        while (i <= ((clean.length() / 2) - 1)){
            if(clean[i] != clean[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
