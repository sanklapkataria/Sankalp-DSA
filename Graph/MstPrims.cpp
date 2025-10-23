#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  int spanningTree(int n, vector<vector<int>> adj[]) {
        // code here
        vector<int> vis(n,-1);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        pq.push({0,0});
        
        int ans=0;
        while(!pq.empty()){
            auto it =pq.top(); pq.pop();
            int node=it.second;
            int wt=it.first; 
            if(vis[node]==1) continue;
            vis[node]=1;
            ans+=wt;
            for(auto i : adj[node]){
              int wt=i[1];
              int n=i[0];
              if(vis[n]==-1) pq.push({wt,n});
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