class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> result;
        vector<int> candidate;
        backtrack(candidates, 0,candidate, 0, target, result);
        return result;

        
        
    }
    void backtrack(vector<int>&nums, int idx,vector<int> &candidate, long long total, int& target, vector<vector<int>>& result  ){
        if (total == target){
            result.push_back(candidate);
            return;
        }
        if (total > target || idx == nums.size()){
            return;
        }

        candidate.push_back(nums[idx]);
        backtrack(nums, idx, candidate, total + nums[idx], target, result);
        candidate.pop_back();
        backtrack(nums, idx+1, candidate, total, target, result);
    }
};