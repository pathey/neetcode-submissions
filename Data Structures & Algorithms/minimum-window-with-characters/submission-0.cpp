class Solution {
public:
    string minWindow(string s, string t) {
        if (t.empty()) return "";

        unordered_map <char, int> count_t, window;
        for(char c : t){
            count_t[c]++;
        }

        pair<int, int> res = {-1, -1};
        int j = 0, have = 0, res_length = INT_MAX, need = count_t.size();
        
        for(int i = 0; i <s.length(); i++){
            char c = s[i];
            window[c]++;

            if(count_t.count(c) && window[c] == count_t[c]){
                have++;
            }

            while (have == need){
                if((i-j + 1) < res_length){
                    res_length = i - j + 1;
                    res = {j, i};
                }
                window[s[j]]--;
                if(count_t.count(s[j]) && window[s[j]] < count_t[s[j]]){
                    have--;
                }
                j++;
            }
        }

        return res_length == INT_MAX ? "" : s.substr(res.first, res_length);
    }
};
