class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        bool result = false;
        unordered_map <char, int> characters;
        if(s1.length() > s2.length()){
            return result;
        }
        for(char c : s1){
            characters[c]++;
        }
        for(int i = 0; i < s2.length()-s1.length() + 1; i++){
            unordered_map <char, int> char_check;
            int j = i+1;
            if(characters.find(s2[i]) != characters.end()){
                char_check[s2[i]]++;
                //cout << "i: " << s2[i] << "\n";
                while((j-i) < s1.length()){
                    //cout << "j: " << s2[j] << "\n";
                    if(characters.find(s2[j]) != characters.end()){
                        char_check[s2[j]]++;
                        //cout << "j in s1 \n";
                    } else{
                        //cout << "j NOT in s1 \n";
                        break;
                    }
                    j++;
                }
            }
            //cout << "Checking maps \n";
            if(characters == char_check){
                return true;
            }
        }

        return result;
    }
};
