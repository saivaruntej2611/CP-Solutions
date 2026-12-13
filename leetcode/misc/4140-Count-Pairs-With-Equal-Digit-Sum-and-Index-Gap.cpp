class Solution {
    long long sm(int x){
        long long s = 0;
        while(x){
            s += x%10; x /= 10;
        }
        return s;
    }
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        long long cnt = 0;
        unordered_map<long long,long long>mp;
        for(int j=0;j<n;j++){
            int i = j - d;
            if(i>=0){
                mp[sm(nums[i])]++;
            }
            cnt += mp[sm(nums[j])];
        }
        return cnt;
    }
};