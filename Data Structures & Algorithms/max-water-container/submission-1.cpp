class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0 , right = heights.size() - 1;
        int currArea = 0 ,area = 0 ;
        while(left < right){
            currArea = min(heights[left] ,heights[right]) * (right - left);
            area = max(area , currArea);
            if(heights[left] < heights[right])left++;
            else right--;
        }return area;
    }
};
