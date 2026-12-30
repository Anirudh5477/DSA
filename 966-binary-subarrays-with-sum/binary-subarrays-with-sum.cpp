class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        if (goal == 0){
            int left = 0, right = 0, ans = 0;
            while(right < nums.size()){
                if (nums[right] == 0){right++;continue;}
                ans += ((right-left)*(right-left + 1))/2;
                left = right;
                while (nums[right] == 1 && right < nums.size()){right++;left++;}
            }
            if (nums[right - 1] == 0){ans += ((right - left)*(right - left+1))/2;}
            return ans;
        }
        
        
        int left = 0;
        int ans = 0;
        queue<int> pos1;
        for (int i = 0; i < nums.size(); ++i){
            if(nums[i] == 0){
                if (pos1.size() == goal){ans += pos1.front()-left + 1;}
                continue;
            }
            else{
                pos1.push(i);
                if (pos1.size() < goal){continue;}
                if (pos1.size() == goal){ans += pos1.front() - left + 1;}
                else{
                    left = pos1.front() + 1;
                    pos1.pop();
                    ans+= pos1.front() - left + 1;
                }

            }

        }
        return ans;
        
    }
};