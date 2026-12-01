class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        //Multi source BFS
        //Need shortest distance - BFS
        //Push all sources to the queue so multiple starting points and the traversal
        //from all these starts happens at once

        queue<pair<int, int>> q;
        int n = grid.size();
        int m = grid[0].size();

        for(int i=0;i<n;i++)
            for(int j=0; j<m; j++)
                if(grid[i][j]==0)
                    q.push({i,j});

        int dirs[4][2] = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};

        while(!q.empty()) {
            int i = q.front().first;
            int j = q.front().second;
            q.pop();
            for(auto x: dirs) {
                int r = i+x[0];
                int c = j+x[1];
                //if -1 skip, if not INF, visited?
                if(r>=0 && r<n && c>=0 && c<m) {
                    if(grid[r][c]==-1)
                        continue;
                    else {
                        if(grid[r][c]==INT_MAX)
                            q.push({r,c});
                        grid[r][c] = min(grid[r][c], grid[i][j]+1);
                    }
                }
            }
        }
    }
};
