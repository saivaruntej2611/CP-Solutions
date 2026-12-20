const long long INF = 4e18;

class Solution {
    vector<vector<long long>>dp; int n;
    int f(int i,int j,vector<vector<int>>& mat){
        if(j<0 || j>=n) return INT_MAX;
        if(i==0) return mat[0][j];
        if(dp[i][j] != INF) return dp[i][j];
        int up = f(i-1,j,mat);
        int dright = f(i-1,j+1,mat);
        int dleft = f(i-1,j-1,mat);
        int best = min({up,dleft,dright});
        if(best == INT_MAX) return INT_MAX;
        return dp[i][j] = mat[i][j] + best;
    }
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m = matrix.size() ; n = matrix[0].size();
        dp.assign(m,vector<long long>(n,INF));
        int ans = INT_MAX;
        for(int j=0;j<n;j++){
            ans = min(ans,f(m-1,j,matrix));
        }
        return ans;
    }
};