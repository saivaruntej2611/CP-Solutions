class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>first_seen;
        first_seen[0] = -1;
        int prefixsum = 0;
        int max_len = 0;
        for(int i=0;i<n;i++){
            prefixsum += (nums[i] == 1 ? 1 : -1) ;
            if(first_seen.count(prefixsum)){
                max_len = max(max_len,i-first_seen[prefixsum]);
            }
            else first_seen[prefixsum] = i;
        }
        return max_len;
    }
};