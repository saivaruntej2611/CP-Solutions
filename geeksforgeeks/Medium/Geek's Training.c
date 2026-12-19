class Solution {
    vector<vector<int>> dp;
    int solverec(int ind, int last, vector<vector<int>> &mat) {
      if (ind == 0) {
        int maxi = INT_MIN;
        for (int i = 0; i < 3; i++) {
          if (i != last) maxi = max(maxi, mat[0][i]);
        }
        return maxi;
      }
      if (dp[ind][last] != -1)
        return dp[ind][last];
      for (int i = 0; i < 3; i++) {
        if (i != last) {
          dp[ind][last] = max(dp[ind][last], mat[ind][i] + solverec(ind - 1, i, mat));
        }
      }
      return dp[ind][last];
    }

  public:
    int maximumPoints(vector<vector<int>> &mat) {
      int n = mat.size();
      dp.assign(n, vector<int>(4, -1));
      return solverec(n-1,3,mat);
    }
};