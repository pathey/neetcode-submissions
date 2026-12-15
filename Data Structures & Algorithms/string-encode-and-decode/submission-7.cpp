class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
            for(string s : strs){
                int count = 0;
                string word;
                for(char c : s){
                    count++;
                    word.push_back(c);
                }
                encoded.append(to_string(count) + "#" + word);
            }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int n = s.length();
        int i = 0;
        while(i < n){
            string char_count;
            while(s[i] != '#'){
                char_count.push_back(s[i]);
                i++;
                //cout << "Current Character: " << s[i] << "\n";
            }
            //cout << "Count: " << char_count << "\n";
            i++;
            //cout << "Current Character: " << s[i] << "\n";
            string word;
            int j = i + stoi(char_count);
            while(i < j){
                word.push_back(s[i]);
                //cout << "Word: " << word << "\n";
                i++;
                //cout << "Current Character: " << s[i] << "\n";
            }
            decoded.push_back(word);
        }
        return decoded;
    }
};
