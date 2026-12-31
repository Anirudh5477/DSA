class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        if (nums.size() < 4){return {};}
    
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;

        for (int i = 0; i < nums.size()-3; i++){
            if(i!=0 && nums[i] == nums[i-1]){continue;}
            
            for (int j = i + 3; j < nums.size(); j++){
                if (j!= nums.size()-1 && nums[j] == nums[j+1]){continue;}
                int left = i+1;
                int right = j-1;
                while(left < right){
                    long long tot = (long long)nums[i] + nums[j] + nums[left] + nums[right];
                    if (tot == target){
                        ans.push_back({nums[i],nums[left],nums[right],nums[j]});
                        left++; right--;
                        while(nums[left] == nums[left-1] && left< right) left++;
                        while(nums[right] == nums[right+1] && left < right ) right--;
                    }
                    else if (tot < target){
                        left++;
                        while(nums[left] == nums[left-1] && left < right) left++;
                    }
                    else {
                        right--;
                        while(nums[right] == nums[right+1] && left < right) right--;
                    }
                }


            }
        }
        return ans;
    }
};