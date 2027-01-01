class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans((1<<nums.size()));
        
        
        for (int b = 1; b < (1<<nums.size()); b++){
            vector<int> subs;
            for (int j = 0; j < nums.size(); j++){
                
                if (b&(1<<j)){
                    subs.push_back(nums[j]);
                    
                }
                
            }
            ans[b] = subs;
        }
        return ans;
        
    }
};