#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
    vector<int> ans;
    vector<int> dfs(vector<vector<int>>& graph) {
        // Code here
        int n=graph.size();
        vector<int> vis(n,-1);
        dfs(0,graph,vis);
        return ans;
    }
    
    void dfs(int cur,vector<vector<int>>& graph,vector<int>& vis){
        vis[cur]=1;
        ans.push_back(cur);
        
        for(auto it : graph[cur]){
            if(vis[it]==-1) dfs(it,graph,vis);
        }
        return;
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