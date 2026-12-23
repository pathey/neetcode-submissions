class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map <char, int> characters;
        int j = 0;
        int result = 0;
        int most_common = 0;
        for(int i = 0; i < s.length(); i++){
            characters[s[i]]++;
            most_common = max(most_common, characters[s[i]]);
            //cout << "Highest Frequency: " << most_common << "\n";
            if((((i-j)+1) - k) > most_common){
                characters[s[j]]--;
                j++;
            }
            //cout << "i: " << i << " j: " << j << "\n";
            result = max(result, (i-j)+1);
            //cout << "Result: " << result << "\n";
        }

        return result;
    }
};
