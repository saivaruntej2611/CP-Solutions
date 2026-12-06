class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size();
        map<vector<int>, int> dist;
        priority_queue<pair<int,vector<int>>, vector<pair<int,vector<int>>>, greater<pair<int,vector<int>>>> pq;
        vector<int>target(n);
        for(int i=0;i<n;i++) target[i] = i;
        dist[nums] = 0;
        pq.push({0,nums});
        while(!pq.empty()){
            auto [dis,cur] = pq.top();
            pq.pop();
            if(dis != dist[cur]) continue;
            if(cur == target) return dis;
            for(int i=0;i<pre.size();i++){
                int k = pre[i];
                vector<int>next = cur;
                reverse(next.begin(),next.begin()+k);
                int edgewt = cost[i];
                if(!dist.count(next) || dis+edgewt < dist[next]){
                    dist[next] = dis+edgewt;
                    pq.push({dist[next],next});
                }
            }
        }
        return -1;
    }
};