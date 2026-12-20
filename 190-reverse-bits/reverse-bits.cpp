class Solution {
public:
    int reverseBits(int n) {
        int left = 31;
        int right = 0;
        while (left > right){
            int l = n & (1<<left);
            int r = n & (1<<right);
            if (l) n = n | (1<<right);
            else n = n & ~(1<<right);
            if (r) n = n | (1<<left);
            else n = n & ~(1<<left);
            left--;
            right++;

        }
        return n;
        
    }
};