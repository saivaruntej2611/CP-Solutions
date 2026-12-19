using ll = long long;

class Solution {
    bool check(ll t,ll h,vector<int>&weights){
        ll tot_cut = 0;
        for(auto w : weights){
            tot_cut += (-1 + sqrtl(1+(8LL*t/w)))/2;
            if(tot_cut >= h) break;
        }
        return tot_cut >= h;
    }
public:
    long long minNumberOfSeconds(int mountainHeight, vector<int>& workerTimes) {
        ll min_w = LLONG_MAX , n = workerTimes.size();
        for(ll i=0;i<n;i++){
            min_w = min(min_w,(ll)workerTimes[i]);
        }
        ll h = mountainHeight;
        ll low = 0 , high = min_w*h*(h+1)/2 , ans = high;
        while(low <= high){
            ll mid = low + (high-low)/2;
            if(check(mid,h,workerTimes)){
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return ans;
    }
};