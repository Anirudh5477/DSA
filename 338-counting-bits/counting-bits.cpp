class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        ans.push_back(0);
        int x = n;
        while(true){
            int len = ans.size();
            if (len*2 > n+1) break;
            for (int i = 0; i < len; i++){
                ans.push_back(ans[i] + 1);
            }
            x >>= 1;

        }
        int len = ans.size();
        for (int i = 0; i < n + 1 - len; i++){
            ans.push_back(ans[i] + 1);
        }
        return ans;

        }
};