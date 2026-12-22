class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> count;
        int max_string = 0;

        int j = 0;
        int max_frequency = 0;
        for(int i = 0; i < s.size(); i++){
            count[s[i]]++;
            max_frequency = max(max_frequency, count[s[i]]);
            while((i-j + 1) - max_frequency > k){
                count[s[j]]--;
                j++;
            }
            max_string = max(max_string, i-j + 1);
        }

        return max_string;
    }
};
