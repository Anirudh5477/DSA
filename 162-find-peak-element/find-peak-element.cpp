class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        if (nums.size() <= 1) return 0;
        if (nums[0] > nums[1]) return 0;
        if (nums[nums.size()-1] > nums[nums.size()-2]) return nums.size()-1;
        int left = 0;
        int right = nums.size()-1;
        while(left < right){
            int mid = left + (right-left)/2;
            if (nums[mid] - nums[mid-1] > 0 ){
                if (nums[mid] - nums[mid+1] > 0)return mid;
                left = mid;
            }
            else{right = mid;}

        }
        return -1;
    }
};