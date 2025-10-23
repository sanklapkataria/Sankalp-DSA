#include<bits/stdc++.h>
using namespace std;
class solution{
public:
 bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int> vis(n,-1);
        vector<int> color(n,-1);
        for(int i=0;i<n;i++){
            if(vis[i]==-1 && !dfs(i,1,vis,color,graph)) return false;
        }
        return true;
    }

    bool dfs(int cur,int col,vector<int>& vis, vector<int>& color,vector<vector<int>>& graph){
        vis[cur]=1;
        color[cur]=col;
        for(auto it : graph[cur]){
            if(vis[it]==-1 && !dfs(it,1-col,vis,color,graph)) return false; 
            if(vis[it]==1 && color[it]==col) return false;
        }
        return true;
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