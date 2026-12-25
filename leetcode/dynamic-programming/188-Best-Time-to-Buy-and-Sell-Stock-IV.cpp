class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> ahead(2,vector<int>(k+1,0)) , cur(2,vector<int>(k+1,0));
        for(int ind=n-1;ind>=0;ind--){
            for(int cap=1;cap<=k;cap++){   
                cur[0][cap] = max(prices[ind]+ahead[1][cap-1],0+ahead[0][cap]);
                cur[1][cap] = max(-prices[ind]+ahead[0][cap],0+ahead[1][cap]);
            }
            ahead = cur;
        }
        return ahead[1][k];
    }
};