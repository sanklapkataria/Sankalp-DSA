#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  int kosaraju(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        vector<int> vis(n,-1);
        
        stack<int> st;
        for(int i=0;i<n;i++){
         if(vis[i]==-1) dfs(i,vis,adj,st); // finding the nodes according to their finishing time 
        }
        vector<vector<int>> graph(n); // reversing the edges of current graph to find scc
        for(int i=0;i<n;i++){
            vector<int> vec=adj[i];
            for(auto it : vec){
            int u=it;
            graph[u].push_back(i);
            }
        }
        for(int i=0;i<n;i++) vis[i]=-1;
        int ans=0;
        while(!st.empty()){
            int cur=st.top();
            if(vis[cur]==-1) ans++,dfs1(cur,vis,graph);
            st.pop();
        }
       return ans;
    }
    
    void dfs(int cur,vector<int>& vis,vector<vector<int>>& adj,stack<int>& st){
        vis[cur]=1;
        
        for(auto it : adj[cur]){
            if(vis[it]==-1) dfs(it,vis,adj,st);
        }
       st.push(cur);
    }
    
    void dfs1(int cur,vector<int>& vis,vector<vector<int>>& graph){
        vis[cur]=1;
        
        for(auto it : graph[cur]){
            if(vis[it]==-1) dfs1(it,vis,graph);
        }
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