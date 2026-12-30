class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int totsum = 0 , n = stones.size();
        for(int i=0;i<n;i++) totsum += stones[i];
        //vector<vector<bool>>dp(n,vector<bool>(totsum+1,0));
        vector<bool>prev(totsum+1,0),cur(totsum+1,0);
        prev[0] = cur[0] = true;
        //for(int ind=0;ind<n;ind++) dp[ind][0] = true;
        if(stones[0]<=totsum) prev[stones[0]] = true;
        for(int ind=1;ind<n;ind++){
            for(int target=1;target<=totsum;target++){
                bool notTake = prev[target];
                bool take = false;
                if(target>=stones[ind]) take = prev[target-stones[ind]];
                cur[target] = (take || notTake);
            }
            prev = cur;
        }
        int mini = 1e9;
        for(int i=0;i<=totsum/2;i++){
            if(prev[i]){
                int s1 = i , s2 = totsum-s1;
                mini = min(mini,abs(s1-s2));
            }
        }
        return mini;
    }
};