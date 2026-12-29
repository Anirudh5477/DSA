class Solution {
public:
    int numberOfSubstrings(string s) {
        map<char,int> abc;;
        int left = 0, right=0;
        int ans = 0;
        abc[s[right]]++;
        while(right < s.size()){
            if (abc['a']>0 && abc['b']>0 && abc['c']>0){
                ans+=s.size() - right;
                abc[s[left]]--;
                left++;
            }
            else{right++;abc[s[right]]++;}

        }
        return ans;
    }
};