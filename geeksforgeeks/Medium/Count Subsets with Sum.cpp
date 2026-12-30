class Solution {
    vector<vector<int>>dp;
    int f(int ind,int target,vector<int>&a){
        if(ind == 0) {
            if(target == 0 && a[0] == 0) return 2;
            if(target == 0 || a[0] == target) return 1;
            return 0;
        }
        if(dp[ind][target] != -1) return dp[ind][target];
        int notTake = f(ind-1,target,a);
        int take = 0;
        if(target>=a[ind]) take = f(ind-1,target-a[ind],a);
        return dp[ind][target] = take + notTake;
    }
  public:
    int perfectSum(vector<int>& arr, int target) {
        int n = arr.size();
        dp.assign(n,vector<int>(target+1,-1));
        return f(n-1,target,arr);
    }
};