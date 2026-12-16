class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map <int, int> present;
        int longest_run = 0;
        int current_run = 0;
        for(int n : nums){
            if(!present[n]){
                present[n] = present[n+1] + present[n-1] + 1;
                present[n-present[n-1]] = present[n];
                present[n+present[n+1]] = present[n];
                if(present[n] > longest_run){
                    longest_run = present[n];
                }
            }
        }
        return longest_run;
    }
};
