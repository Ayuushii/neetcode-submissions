class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        stack<pair<int, int>> st;
        int m = grid[0].size();
        int n = grid.size();
        int max_len = INT_MIN;
        int curr_len=0;
        int dirs[4][2] = {{0, -1}, {-1, 0}, {0, 1}, {1,0}};
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j]==1) {
                    st.push({i,j});
                    grid[i][j]=0;
                    while(!st.empty()) {
                        int r = st.top().first;
                        int c = st.top().second;
                        st.pop();
                        curr_len++;
                        for(int d = 0; d<4; d++){
                            int nr=r+dirs[d][0];
                            int nc=c+dirs[d][1];
                            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1){
                                st.push({nr,nc});
                                grid[nr][nc]=0;
                            }
                        }
                    }
                }
                max_len=max(curr_len, max_len);
                curr_len=0;
            }
        }
        return max_len;
    }
};
