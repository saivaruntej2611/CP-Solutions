
class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        vector<pair<int,int>> a;
        int m = grid.size(), n = grid[0].size();

        queue<pair<int,int>> q;

        for(int i = 0; i < m; i++) {
            if(grid[i][0] & 8) {
                a.push_back({i, 0});
            }
            if(grid[i][n-1] & 2) {
                a.push_back({i, n-1});
            }
        }

        for(int j = 0; j < n; j++) {
            if(grid[0][j] & 1) {
                a.push_back({0, j});
            }
            if(grid[m-1][j] & 4) {
                a.push_back({m-1, j});
            }
        }

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        vector<vector<int>> dist(m, vector<int>(n, -1));

        for(auto it : a) {
            auto [r, c] = it;

            if(dist[r][c] == -1) {
                q.push({r, c});
                dist[r][c] = 1;
            }
        }

        while(!q.empty()) {
            auto [row, col] = q.front();
            q.pop();

            if(row == target[0] && col == target[1])
                return dist[row][col];

            vector<int> temp;

            if(grid[row][col] & 1) temp.push_back(0);
            if(grid[row][col] & 2) temp.push_back(1);
            if(grid[row][col] & 4) temp.push_back(2);
            if(grid[row][col] & 8) temp.push_back(3);

            for(auto &i : temp) {
                int nr = row + dr[i];
                int nc = col + dc[i];

                if(nr >= 0 && nc >= 0 && nr < m && nc < n && dist[nr][nc] == -1) {
                    dist[nr][nc] = dist[row][col] + 1;
                    q.push({nr, nc});
                }
            }
        }

        return -1;
    }
};
