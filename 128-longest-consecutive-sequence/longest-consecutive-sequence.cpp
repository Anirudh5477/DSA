class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0){return 0;}
        unordered_map<int, int> mp;
        mp.reserve(nums.size());      // Pre-allocates buckets so the map never rehashes mid-loop
        mp.max_load_factor(0.25);     // Reduces hash collisions

        int ans = 1;
        for (int i : nums){
            if (mp.find(i) != mp.end()) continue;
            if (mp.find(i-1) != mp.end()){
                if (mp.find(i+1) != mp.end()){
    int left = mp[i-1];
    int right = mp[i+1];
    
    mp[left] = right;
    mp[right] = left;
    mp[i] = i;
    
    ans = max(ans, right - left + 1);
}
                else{
                    int temp = mp[i-1];
                    mp[i] = mp[i-1];
                    mp[mp[i]] = i;
                    
                    ans = max(ans, i - mp[i] + 1);
                }
            }
            else if (mp.find(i+1) != mp.end()){
                mp[i] = mp[i+1];
                mp[mp[i+1]] = i;
                
                
                ans = max(ans, mp[i] - i + 1);
            }
            else{
                mp[i] = i;
            }


        }
       return ans; 
    }
};