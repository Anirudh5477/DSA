class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n+1);
        for (int i = 0; i < n+1; i++){
            int a = 0;
            int icopy = i;
            while (icopy){
                if (icopy & 1) a+=1;
                icopy = icopy >> 1;
            }
            ans[i] = a;


        }
        return ans;
        
    }
};