class Solution {
    int n;
    vector<vector<int>>dp;
    int f(int ind,int buy,vector<int>&prices){
        if(ind == n) return 0;
        if(dp[ind][buy] != -1) return dp[ind][buy];
        int profit = 0;
        if(buy){
            profit = max(-prices[ind]+f(ind+1,0,prices),0+f(ind+1,1,prices));
        }
        else{
            profit = max(prices[ind]+f(ind+1,1,prices),0+f(ind+1,0,prices));
        }
        return dp[ind][buy] = profit;
    }
public:
    int maxProfit(vector<int>& prices) {
        n = prices.size();
        dp.assign(n,vector<int>(2,-1));
        return f(0,1,prices);
    }
};