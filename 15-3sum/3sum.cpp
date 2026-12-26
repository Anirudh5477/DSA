class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        vector<vector<int>> ans;
        if (nums.size() < 3) return ans;
        std::sort(nums.begin(), nums.end());
        unordered_map<int,int> mp;
        
        int prev = 1e9;
        for (int idx = 0; idx < nums.size() - 2; idx++){
            if (nums[idx] > 0) break;
            if (nums[idx] == prev) continue;
            prev = nums[idx];
            int left = idx+1;
            int right = nums.size() - 1;
            while (right > left){
                int sum = nums[left] + nums[right] + nums[idx];
                if (sum == 0){
                    ans.push_back({nums[idx], nums[left], nums[right]});
                    left++; right--;
                    while (nums[left] == nums[left - 1] && right > left) {left++;}
                while (nums[right] == nums[right+1] && right > left) {right--;}

                }
                if (sum < 0){
                    left++;
                }
                if ( sum > 0){
                    right--;
                }
                
    



            }
        }
      return ans;   
    }
};