class Solution {
public:
    vector<string> generateParenthesis(int n) {
        int left = 1;
        int right = 0;
        string s = "(";
        vector<string> result;
        backtrack(1, 0, s, result, n);
        return result;

        
        
    }
    void backtrack(int left,int right, string& s,vector<string>& result, int& n){
        if (left == n && right == n-1){result.push_back(s+')');}

        if (left < n){s+= '('; backtrack(left+1, right, s, result, n); s.pop_back();}
        if (right < left) {s+= ')'; backtrack(left, right + 1, s,result, n); s.pop_back();}
    }
};