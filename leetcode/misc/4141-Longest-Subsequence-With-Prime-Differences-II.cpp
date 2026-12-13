class Solution {
    vector<int>dp;
    vector<int>isPrime;
    int solverec(int i,vector<int>&nums){
        if(dp[i] != -1) return dp[i];
        dp[i] = 1;
        for(int j=0;j<i;j++){
            int diff = abs(nums[i]-nums[j]);
            if(isPrime[diff]){
                dp[i] = max(dp[i],solverec(j,nums)+1);
            }
        }
        return dp[i];
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n =nums.size();
        int mx = *max_element(nums.begin(),nums.end());
        isPrime.assign(mx+1,true);
        isPrime[0] = isPrime[1] = false;
        for(int i=2;i*i<=mx;i++){
            if(isPrime[i]){
                for(int j=i*i;j<=mx;j+=i){
                    isPrime[j] = false;
                }
            }
        }
        dp.assign(n,-1);
        int ans = 1;
        for(int i=0;i<n;i++){
            ans = max(ans,solverec(i,nums));
        }
        return ans;
    }
};