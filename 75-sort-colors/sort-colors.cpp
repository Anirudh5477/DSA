class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left = 0;
        int right = nums.size()-1;

        for (int idx = 0; idx < nums.size(); idx++){
            if(right < idx){break;}

            while (nums[idx]==2 && right > idx){
                nums[idx] = nums[right];
                nums[right] = 2;
                right--;
            }
            if (nums[idx] == 0){
                nums[idx] = nums[left];
                nums[left] = 0;
                left++;
            }


        }
        
    }
};