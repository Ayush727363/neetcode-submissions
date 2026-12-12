class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int m=grid.size(), n=grid[0].size();
        for(int i=0; i<m; i++)
            for(int j=0; j<n; j++)
                if(grid[i][j] == 0)
                    q.push({i,j});
        
        int dirs[4][2] = {{0,1}, {0,-1}, {1,0}, {-1,0}};

        while(!q.empty()){
            auto [i,j] = q.front();
            q.pop();

            for(auto d : dirs){
                int ni = i + d[0];
                int nj = j + d[1];

                if(ni>=0 && nj>=0 && ni<m && nj<n && grid[ni][nj] == INT_MAX){
                    grid[ni][nj] = grid[i][j] + 1;
                    q.push({ni, nj});
                }
            }
        }
    }
};
