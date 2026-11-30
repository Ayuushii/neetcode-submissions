class Solution {
public:
    void bfs(int i, int j, vector<vector<int>>& grid) {
        int m = grid[0].size();
        int n = grid.size();
        queue<pair<pair<int, int>, int>> q;
        int visited[100][100] = {};
        visited[i][j]=1;
        q.push({{i,j},0});
        int dirs[4][2] = {{-1,0}, {0,-1}, {1,0}, {0,1}};
        while(!q.empty()) {
            int r = q.front().first.first;
            int c = q.front().first.second;
            int level = q.front().second;
            q.pop();
            for(int k=0; k<4; k++) {
                int nr = r+dirs[k][0];
                int nc = c+dirs[k][1];
                if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]!=-1 && grid[nr][nc]!=0) {
                   if(visited[nr][nc]==0) {
                    q.push({{nr, nc}, level+1});
                    grid[nr][nc]=min(grid[nr][nc], level+1);
                    visited[nr][nc]=1;
                   }
                }
            }
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid[0].size();
        int n = grid.size();
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j]==0)
                    bfs(i, j, grid);
            }
        }
    }
};
