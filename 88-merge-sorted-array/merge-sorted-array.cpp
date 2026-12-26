class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int p1 = m-1;
        int p2 = n-1;
        int paste = m+n-1;
        while(0<=p1 && p2>=0){
            if (nums1[p1] >= nums2[p2]){nums1[paste] = nums1[p1];--paste ; --p1;}
            else{nums1[paste] = nums2[p2];--p2;--paste;}
        }
        while(p2>=0){
            nums1[paste] = nums2[p2];
            --paste; --p2;
        }


    }
};