class Solution {
public:
    int characterReplacement(string s, int k) {
        int result = 0;
        int i = 0;
        int j = 0;
        int high_freq = 0;
        unordered_map <char, int> characters;
        while(i < s.length()){
            characters[s[i]]++;
            high_freq = max(high_freq, characters[s[i]]);
            //cout << "Highest Frequency: " << high_freq << "\n";
            //cout << "Window size: " << (i-j) + 1 << "\n";
            if((i-j) + 1 - high_freq > k){
                characters[s[j]]--;
                j++;
            }
            result = max(result, (i-j) + 1);
            //cout << "Result: " << result << "\n";
            i++;
        }
        return result;
    }
};
