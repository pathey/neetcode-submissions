class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int i = 0;
        int j = heights.size() - 1;
        while(j > i){
            int area = (min(heights[i], heights[j]) * (j-i));
            //cout << "i: " << i << " j: " << j << " area: " << area << "\n";
            if(area > maxArea){
                maxArea = area;
            }
            if(heights[i] < heights[j]){
                i++;
            }
            else {
                j--;
            }
        }
        return maxArea;
    }
};
