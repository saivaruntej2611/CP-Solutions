class Solution {
    vector<vector<bool>> dp;
    int f(int ind, int target, vector<int> &a) {
      if (target == 0)
        return true;
      if (ind == 0)
        return (a[0] == target);
      if (dp[ind][target] != -1)
        return dp[ind][target];
      int notTake = f(ind - 1, target, a);
      int take = false;
      if (target >= a[ind])
        take = f(ind - 1, target - a[ind], a);
      return dp[ind][target] = (take | notTake);
    }

  public:
    bool isSubsetSum(vector<int> &arr, int sum) {
      int n = arr.size();
      dp.assign(n, vector<bool>(sum + 1, 0));
      for (int i = 0; i < n; i++) dp[i][0] = true;
      dp[0][arr[0]] = true;
      for (int ind = 1; ind < n; ind++) {
        for (int target = 1; target <= sum; target++) {
          bool notTake = dp[ind - 1][target];
          bool take = false;
          if (arr[ind] <= target) {
            take = dp[ind - 1][target - arr[ind]];
          }
          dp[ind][target] = take || notTake;
        }
      }
      return dp[n - 1][sum];
    }
};