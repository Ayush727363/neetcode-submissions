class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int m=grid.size(), n=grid[0].size();
        int f=0;
        for(int i=0; i<m; i++)
            for(int j=0; j<n; j++){

                if(grid[i][j] == 2) q.push({i,j});
                if(grid[i][j] == 1) f++;
            }
        
        int dirs[4][2] = {{0,1}, {0,-1}, {1,0}, {-1,0}};
        int ans=0;
        while(!q.empty() && f > 0){
            int s = q.size();
            ans++;
            for(int t = 0; t< s; t++){
                auto [i,j] = q.front();
                q.pop();
                for(auto d : dirs){
                    int ni = i + d[0];
                    int nj = j + d[1];

                    if(ni>=0 && nj>=0 && ni<m && nj<n && grid[ni][nj] == 1){
                        grid[ni][nj] = grid[i][j] + 1;
                        f--;
                        q.push({ni, nj});
                    }
                }
            }
        }
        for(int i=0; i<m; i++)
            for(int j=0; j<n; j++)
                if(grid[i][j] == 1)
                    return -1;
        return ans;
    }
};
