class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = -1;
        int ans = 0;
        queue<int> q;
        int zero_count = 0;
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == 1) {ans = max(ans, i-left);continue;}
            q.push(i);
            if (zero_count < k){zero_count++; ans = max(ans, i-left);continue;}
            left = q.front();
            q.pop();
            ans = max(ans, i - left);
             


        }
        return ans;
        
    }
};