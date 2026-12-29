class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        if (n==1){
            if (nums[0] == target) return true;
            return false;
        }
        int mid;
        int left = 0, right = n-1;
        while (left <= right){
            mid = left + (right-left)/2;
            if (nums[mid] == target || nums[left] == target || nums[right] == target){return true;}
            if (nums[mid] == nums[left] && nums[mid] == nums[right]){left++; right--;}
            else if (nums[mid] >= nums[left]){
                if (nums[mid] > target && nums[left] <= target){
                    right = mid - 1;
                }
                else{left = mid + 1;}

            }
            else{
                if (nums[mid] < target && nums[right] >= target){
                    left = mid + 1;
                }
                else{right = mid - 1;}
            }
        }
        return false;
        
    }
};