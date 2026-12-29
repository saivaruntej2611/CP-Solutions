class Solution {
    vector<vector<int>>dp;
    int f(int ind,int target,vector<int>& a){
        if(target==0) return true;
        if(ind==0) return (a[0]==target);
        if(dp[ind][target] != -1) return dp[ind][target];
        int notTake = f(ind-1,target,a);
        int take = false;
        if(target >= a[ind]) take = f(ind-1,target-a[ind],a);
        return dp[ind][target] = (take | notTake);
    }
  public:
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n = arr.size();
        dp.assign(n,vector<int>(sum+1,-1));
        return f(n-1,sum,arr);
    }
};