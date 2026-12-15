class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> nums_present;
        for(int n : nums){
            nums_present.insert(n);
        }
        if(nums_present.empty()){
            return 0;
        }
        int con_run = 1;
        int curr_run = 1;
        for(int n : nums_present){
            if(nums_present.count(n+1)){
                curr_run++;
            }
            else{
                if(curr_run > con_run){
                    con_run = curr_run;
                }
                curr_run = 1;
            }

        }
        return con_run;
    }
};
