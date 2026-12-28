class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> seen;
        seen.reserve(s.size());
        int left = 0;
        int right = 0;
        int ans = 0;
        while(right < s.size()){
            auto iter = seen.find(s[right]);
            if (iter != seen.end() && iter->second+1 > left){
                left = iter->second+1;
            }
            seen[s[right]] = right;
            ans = max(ans, right-left+1);
            right++;
        }
        return ans;

        
        
    }
};