class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> result(2, 0);
        bool loop = true;
        int search = numbers.size()-1;
        int i = 0;
        while(loop){
            int current_sum = numbers[i] + numbers[search];
            if(current_sum == target){
                result[0] = i+1;
                result[1] = search+1;
                loop = false;
            }
            else if(current_sum > target){
                search--;
            }
            else if(current_sum < target){
                i++;
            }
        }
        return result;
    }
};
