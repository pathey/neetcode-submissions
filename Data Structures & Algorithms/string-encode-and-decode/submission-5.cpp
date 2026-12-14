class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;
        for(string s : strs){
            encoded += to_string(s.size()) + '#' + s;
            //cout << encoded << "\n";
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i = 0;
        while(i < s.length()){
            string word_length;
            while(s[i] != '#'){
                word_length += s[i];
                i++;
            }
            i++;
            int length = stoi(word_length);
            //cout << "length: " << length << "\n";
            string word;
            for(int j = 0; j < length; j++){
                word += s[i];
                i++;
            }
            //cout << "word: " << word << "\n";
            decoded.push_back(word);
        }
        return decoded;
    }
};
