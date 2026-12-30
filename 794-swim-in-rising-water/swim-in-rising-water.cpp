class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        vector<pair<int,int>> dirns = {{-1,0},{0,-1},{0,1},{1,0}};
        priority_queue<pair<int, pair<int, int>>, 
                       vector<pair<int, pair<int, int>>>, 
                       greater<>> pq;
        pq.push(make_pair(grid[0][0] , make_pair(0,0)));
        vector<vector<int>> dp(grid.size(),vector<int>(grid.size(),2e9));
        dp[0][0] = grid[0][0];
        while (pq.size()!=0){ 
            auto [val, node] =  pq.top();
            pq.pop();
            for (auto& [di,dj] : dirns){
                int i = node.first + di, j = node.second + dj;
                if(0<= i && i < grid.size() && 0<= j && j < grid.size()){
                    int prev_val = dp[i][j];
                    vector<int> values;
                    int new_val = max(grid[i][j], dp[node.first][node.second]);
                    if (new_val < dp[i][j]){
                        dp[i][j] = new_val;
                        pq.push(make_pair(dp[i][j], make_pair(i,j)));
                    } 
                }
            }
        }
        return dp[grid.size()-1][grid.size()-1];


    }


        

};