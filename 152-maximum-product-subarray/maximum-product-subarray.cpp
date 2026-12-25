class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_prod = 1;
        int min_prod = 1;
        bool zero = false;
        int ans = -2e9;
        int temp_max_prod, temp_min_prod;

        for (int & n : nums){
            if (n == 0){
                max_prod = 1;
                min_prod = 1;
                zero = true;
                continue;
            }
            temp_max_prod = max_prod; temp_min_prod = min_prod;
            max_prod = std::max({n, n*temp_max_prod, n*temp_min_prod});
            min_prod = std::min({n, n*temp_max_prod, n*temp_min_prod});
            ans = std::max(ans, max_prod);
        }
    if (ans < 0 && zero){return 0;}
    return ans;
        
    }
};