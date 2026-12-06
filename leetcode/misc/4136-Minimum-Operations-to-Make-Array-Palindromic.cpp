class DisjointSet {
    vector<int> rank, parent, size;
public: 
    DisjointSet(int n) {
        rank.resize(n + 1, 0);  
        size.resize(n + 1, 1);   
        parent.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }
    int findUPar(int node) {
        if (node == parent[node]) {
            return node;
        }
        return parent[node] = findUPar(parent[node]);
    }
    void unite(int u, int v) {
        int ulp_u = findUPar(u); 
        int ulp_v = findUPar(v); 
        if (ulp_u == ulp_v) return;

        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        } 
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        } 
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int l = 0 , r = n-1;
        set<int>st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);
        }
        unordered_map<int, int> mp;
        int idx = 0;

        for (auto x : st){
            mp[x] = idx++;
        }
        DisjointSet ds(st.size());
        while(l<r){
            if(mp[nums[l]] != mp[nums[r]]) ds.unite(mp[nums[l]],mp[nums[r]]);
            l++;r--;
        }
        int comp = 0;
        for (int i = 0; i < st.size(); i++) {
            if (ds.findUPar(i) == i) comp++;
        }
        return st.size()-comp;
    }
};