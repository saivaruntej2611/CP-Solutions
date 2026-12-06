
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        int n = nums.size();
        map<vector<int>, long long> dist;
        priority_queue<
            pair<long long, vector<int>>,
            vector<pair<long long, vector<int>>>,
            greater<pair<long long, vector<int>>>
        > pq;
        vector<int> target(n);
        for(int i=0;i<n;i++) target[i] = i;
        dist[nums] = 0;
        pq.push({0, nums});
        while (!pq.empty()) {
            long long dis = pq.top().first;
            vector<int> curr = pq.top().second;
            pq.pop();
            if (curr == target) return dis;
            for (int i = 0; i < pre.size(); i++) {
                int k = pre[i];
                vector<int> next = curr;
                reverse(next.begin(), next.begin() + k);
                long long edgeWeight = cost[i];
                if (!dist.count(next) || dis + edgeWeight < dist[next]) {
                    dist[next] = dis + edgeWeight;
                    pq.push({dist[next], next});
                }
            }
        }

        return -1;
    }
};
