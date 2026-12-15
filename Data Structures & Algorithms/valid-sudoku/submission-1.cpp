class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map <int, unordered_set<int>> column_check;
        unordered_map <int, unordered_set<int>> box_check;
        for(int i = 0; i < 9; i++){
            unordered_set <int> row_check;
            for(int j = 0; j < 9; j++){
                if(board[i][j] == '.'){
                    //cout << "\nContinuing.\n\n";
                    continue;
                }
                int current_val = board[i][j] - 48;
                int current_box = ((j / 3) + 1) + ((i / 3) * 3);
                //cout << "Current Row: " << i << "\n";
                //cout << "Current Column: " << j << "\n";
                //cout << "Current value: " << current_val << "\n";
                //cout << "Current Box: " << current_box << "\n";
                if(row_check.count(current_val)){
                    return false;
                }
                else{
                    row_check.insert(current_val);
                }
                if(column_check[j].count(current_val)){
                    return false;
                }
                else{
                    column_check[j].insert(current_val);
                }
                if(box_check[current_box].count(current_val)){
                    return false;
                }
                else{
                    box_check[current_box].insert(current_val);
                }
            }
        }
        return true;
    }
};
