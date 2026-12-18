class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());
        int i = 0;
        while(i < sorted.size()){
            if(sorted[i] > 0){
                break;
            }
            if(i > 0 && sorted[i] == sorted[i-1]){
                i++;
                continue;
            }
            int j = i+1;
            int k = sorted.size() - 1; 
            while(j < k){
                int sum = sorted[i] + sorted[j] + sorted[k];
                if(sum == 0){
                    result.push_back({sorted[i], sorted[j], sorted[k]});
                    j++;
                    k--;
                    while(sorted[j] == sorted[j-1] && j < k){
                        j++;
                    }
                }else if(sum > 0){
                    k--;
                }else if(sum < 0){
                    j++;
                }
            }
            i++;
        }
        return result;
    }
};
