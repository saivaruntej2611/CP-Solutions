class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        vector<vector<int>>posS(26),posT(26);
        for(int i=0;i<n;i++){
            posS[s[i]-'a'].push_back(i);
            posT[t[i]-'a'].push_back(i);
        }
        long long ans = 0;
        for(int c=0;c<26;c++){
            for(int k=0;k<posS[c].size();k++){
                ans += abs(posS[c][k]-posT[c][k]);
            }
        }
        return ans;
    }
};