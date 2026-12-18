class Solution {
public:
    int trap(vector<int>& height) {
        if (height.empty()) {
            return 0;
        }
        int storage = 0;
        int i = 0;
        int j = height.size() - 1;
        int left_max = height[i];
        int right_max = height[j];
        while(i < j){
            if(left_max < right_max){
                i++;
                if(height[i] > left_max){
                    left_max = height[i];
                }
                storage += (left_max - height[i]);
            } else{
                j--;
                if(height[j] > right_max){
                    right_max = height[j];
                }
                storage += (right_max - height[j]);
            }
        }

        return storage;
    }
};
