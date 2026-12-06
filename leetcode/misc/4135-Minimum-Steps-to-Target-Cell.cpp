class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size(), n = grid[0].size();

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int bits[] = {1, 2, 4, 8};

        vector<vector<int>> dist(m, vector<int>(n, -1));

        queue<pair<int,int>> q;

        for(int i = 0; i < m; i++) {
            if(grid[i][0] & 8) {
                q.push({i, 0});
                dist[i][0] = 1;
            }

            if(grid[i][n-1] & 2) {
                q.push({i, n-1});
                dist[i][n-1] = 1;
            }
        }

        for(int j = 0; j < n; j++) {
            if(grid[0][j] & 1) {
                if(dist[0][j] == -1) {
                    q.push({0, j});
                    dist[0][j] = 1;
                }
            }

            if(grid[m-1][j] & 4) {
                if(dist[m-1][j] == -1) {
                    q.push({m-1, j});
                    dist[m-1][j] = 1;
                }
            }
        }

        if(dist[target[0]][target[1]] != -1)
            return dist[target[0]][target[1]];

        while(!q.empty()) {
            auto [r, c] = q.front();
            q.pop();


            for(int d = 0; d < 4; d++) {
                if(grid[r][c] & bits[d]) {
                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    if(nr >= 0 && nr < m &&
                       nc >= 0 && nc < n &&
                       dist[nr][nc] == -1) {
                        dist[nr][nc] = dist[r][c] + 1;
                        if(nr == target[0] && nc == target[1])
                            return dist[nr][nc];
                        q.push({nr, nc});
                    }
                }
            }
        }

        return -1;
    }
};
