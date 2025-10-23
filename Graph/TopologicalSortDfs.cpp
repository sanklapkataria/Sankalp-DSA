#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  vector<int> topoSort(int v, vector<vector<int>>& edges) {
        // code here
        vector<int> ans;
        vector<int> vis(v,-1);
        vector<vector<int>> graph(v);
        
        for(auto it : edges){
            int u=it[0];
            int v=it[1];
            graph[u].push_back(v);
        }
        for(int i=0;i<v;i++){
            if(vis[i]==-1) dfs(i,vis,ans,graph);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
    
    void dfs(int cur,vector<int>& vis, vector<int>& ans, vector<vector<int>>& graph){
        vis[cur]=1;
        
        for(auto it : graph[cur]){
            if(vis[it]==-1) dfs(it,vis,ans,graph);
        }
        ans.push_back(cur);
    }
};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   solution sol ;

}