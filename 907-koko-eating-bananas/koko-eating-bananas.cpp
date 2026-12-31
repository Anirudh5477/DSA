class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        if (piles.size() == 1){return (piles[0]-1) / h +1;}
        sort(piles.begin(), piles.end(), std::greater<int>());
        int left = 0;
        int right = *max_element(piles.begin(), piles.end());
        int k;
        int ans = 2e9;
        while ( left <= right){
            k = left + (right-left)/2;
            int t = time_to_finish(piles, k);
            if (t<=h){ans = k; right = k-1;}
            if (t>h){left = k+1;}
            
        }
        if (ans != 2e9){return ans;}
        else{return -1;}
        
    }
    int time_to_finish(vector<int>&piles , int k){
        if (k==0){return 2e9;}
        int t = 0;
        int finished = 0;
        for (int b : piles){
            t+= (b/k);
            if(b%k == 0){finished += 1;}
        }
        t+= piles.size() - finished;
        return t;
    }
};