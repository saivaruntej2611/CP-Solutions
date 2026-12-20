class Solution {
    vector<vector<int>>dp;
    int f(int i,int j,vector<vector<int>>& grid){
        if(i>=0 && j>=0 && grid[i][j]==1) return 0;
        if(i==0 && j==0) return 1;
        if(i<0 || j<0) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int up = f(i-1,j,grid);
        int left = f(i,j-1,grid);
        return dp[i][j] = up+left;
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size() , n = obstacleGrid[0].size();
        dp.assign(m,vector<int>(n,-1));
        return f(m-1,n-1,obstacleGrid);
    }
};