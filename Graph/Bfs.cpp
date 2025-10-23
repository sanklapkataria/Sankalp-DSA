#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
     vector<int> bfs(vector<vector<int>> &graph) {
        // Code here
        queue<int> q;
        q.push(0);
        vector<int> ans;
        int n=graph.size();
        vector<int> vis(n,-1);
        vis[0]=1;
        while(!q.empty()){
            int x=q.front(); q.pop();
            ans.push_back(x);
            for(auto it : graph[x]){
                if(vis[it]==-1) vis[it]=1,q.push(it);
            }
            
        }
        return ans;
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