class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0;
        int right = height.size()-1;
        int max_left = 0;
        int max_right = 0;
        int ans = 0;
        int left_h = 0; int right_h = 0;
        while(left < right){
            left_h = height[left]; right_h = height[right];
            if (left_h > max_left)max_left = left_h; 
            if (right_h > max_right){max_right = right_h;}
            if(not (left_h == max_left)) ans += min(max_left, max_right) - left_h;
            if (not (right_h == max_right)) ans += min(max_left, max_right) - right_h;

            if (max_right > max_left){++left;}
            else{--right;}
        } 
        return ans;
    }
};