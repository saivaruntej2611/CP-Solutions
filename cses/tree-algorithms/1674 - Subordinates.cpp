#include<bits/stdc++.h>
using namespace std;

vector<int>dp;

void dfs(int ind,vector<int>&vis,vector<vector<int>>&adj){
	vis[ind] = 1;
	for(auto ngb : adj[ind]){
		if(!vis[ngb]){
			dfs(ngb,vis,adj);
			dp[ind] += 1+dp[ngb];
		}
	}
}

int main(){
	int n; cin>>n;
	vector<int>a(n+1);
    dp.assign(n+1,0);
	for(int i=2;i<=n;i++) cin>>a[i]; //O(n)
	vector<vector<int>>adj(n+1);
	for(int i=2;i<=n;i++){ //O(n)
		adj[a[i]].push_back(i);
		adj[i].push_back(a[i]);
	}
	vector<int>vis(n+1,0);
	dfs(1,vis,adj); //O(n+e)
	for(int i=1;i<=n;i++){ //O(n)
		cout<<dp[i]<<" ";
	}
    cout<<'\n';
}