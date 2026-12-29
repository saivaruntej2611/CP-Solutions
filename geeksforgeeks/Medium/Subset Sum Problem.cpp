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
      vector<bool>prev(sum+1,0),cur(sum+1,0);
      prev[0] = cur[0] = true;
      prev[arr[0]] = true;
      for (int ind = 1; ind < n; ind++) {
        for (int target = 1; target <= sum; target++) {
          bool notTake = prev[target];
          bool take = false;
          if (arr[ind] <= target) {
            take = prev[target - arr[ind]];
          }
          cur[target] = take || notTake;
        }
        prev = cur;
      }
      return prev[sum];
    }
};