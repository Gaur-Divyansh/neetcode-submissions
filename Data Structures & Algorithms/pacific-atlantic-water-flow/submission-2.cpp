class Solution {
    vector<pair<int,int>> dirs = {{0,1},{0,-1},{1,0},{-1,0}};
public:
    void dfs(int row ,int col,vector<vector<bool>>& ocean, vector<vector<int>>& heights){
        ocean[row][col] = true;
        for(int i = 0;i < 4;i++){
            int nrow = row + dirs[i].first;
            int ncol = col + dirs[i].second;
            if(nrow < 0 || nrow >= heights.size() || ncol < 0 || ncol >= heights[0].size() || heights[nrow][ncol] < heights[row][col] || ocean[nrow][ncol]) continue;
            dfs(nrow,ncol,ocean,heights);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<bool>> pacific(n,vector<bool>(m,false));
        vector<vector<bool>> atlantic(n,vector<bool>(m,false));
        for(int r = 0; r < n;r++){
            dfs(r,0,pacific,heights);
            dfs(r,m-1,atlantic,heights);
        }
        for(int c = 0; c < m;c++){
            dfs(0,c,pacific,heights);
            dfs(n-1,c,atlantic,heights);
        }
        vector<vector<int>> res;
        for(int r = 0;r < n;r++){
            for(int c = 0;c < m;c++){
                if(pacific[r][c] && atlantic[r][c]) res.push_back({r,c});
            }
        }
        return res;
    }
};
