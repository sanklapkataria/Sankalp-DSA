#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
    #include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
    bool isCyclic(int v, vector<vector<int>> &edges) {
        // code here
        vector<int> vis(v,-1);
        vector<int> rec(v,-1);
        vector<vector<int>> graph(v);
        
       for(auto it : edges){
           int u=it[0];
           int v=it[1];
           graph[u].push_back(v);
       }
       for(int i=0;i<v;i++){
           if(vis[i]==-1 && dfs(i,vis,rec,graph)) return true;
       }
       return false;
    }
    
    bool dfs(int cur,vector<int>& vis,vector<int> rec, vector<vector<int>>& graph){
        vis[cur]=1;
        rec[cur]=1;
        
        for(auto it : graph[cur]){
            if(vis[it]==-1 && dfs(it,vis,rec,graph)) return true;
            if(rec[it]==1) return true;
        }
        rec[cur]=-1;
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