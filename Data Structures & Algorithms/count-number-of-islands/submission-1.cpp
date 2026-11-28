class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& grid){
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, -1, 0, 1};
        int m = grid[0].size();
        int n = grid.size();
        grid[i][j] = '0';
        for(int k=0; k<4; k++){
            int c = i+dr[k];
            int d = j+dc[k];
            if(c>=0 && c<n && d>=0 && d<m && grid[c][d]=='1'){
                dfs(c, d, grid);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid[0].size();
        int n = grid.size();
        int count = 0;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++){
                if(grid[i][j]=='1'){
                    dfs(i, j, grid);
                    count++;
                }
            }
        }
        return count;
    }
};
