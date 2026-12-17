class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        if(nums.size() < 2)return {};
        sort(nums.begin() , nums.end());
        vector<vector<int>> ans;
        for(int i = 0 ; i < nums.size() -2 ; i++){
            if( i > 0 && nums[i] == nums[i - 1])continue;
            int left = i + 1;
            int right = nums.size() - 1;
            int sum = -1 * nums[i];
            while( left < right){
                if( nums[left] + nums[right] == sum ){
                    ans.push_back({nums[left] , nums[right] , nums[i]});
                    left++ , right--;
                    while( left < right && nums[left] == nums[left - 1])left++;
                    while( left < right && nums[right] == nums[right + 1])right--;
                }else if( nums[left] + nums[right] < sum)left++;
                else right--;
            }
        }return ans;
    }
};
