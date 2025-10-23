#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
     bool isCycle(int v, vector<vector<int>>& edges) {
        // Code here
        vector<vector<int>> graph(v);
        for(auto it : edges){
            int u=it[0];
            int v=it[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        
        vector<int> vis(v,-1);
        for(int i=0;i<v;i++){
        if(vis[i]==-1 &&dfs(i,-1,vis,graph)) return true;
        }
        return false;
    }
    
    bool dfs(int cur,int par,vector<int> vis,vector<vector<int>>& graph){
        vis[cur]=1;
        
        for(auto it : graph[cur]){
            if(vis[it]==1 && it!=par) return true;
            if(vis[it]==-1 && dfs(it,cur,vis,graph)) return true ;
        }
        return false;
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