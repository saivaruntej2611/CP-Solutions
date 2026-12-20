using ll = long long;
const ll INF = 4e18;

class Solution {
    vector<vector<ll>>dp; int n,m;
    ll f(int i,int j,vector<vector<int>>& tri){
        if(i==m-1) return tri[i][j];
        if(dp[i][j] != INF) return dp[i][j];
        int down = f(i+1,j+1,tri);
        int diag = f(i+1,j,tri);
        return dp[i][j] = min(down,diag) + tri[i][j];
    }
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        m = triangle.size() ; n = triangle[m-1].size();
        dp.assign(m,vector<ll>(n,INF));
        return f(0,0,triangle);
    }
};