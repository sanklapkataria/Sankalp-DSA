#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  vector<int> bellmanFord(int n, vector<vector<int>>& edges, int src) {
        // Code here
        vector<int> dis(n,1e8);
        dis[src]=0;
        
        for(int i=0;i<n;i++){
            for(auto it : edges){
                int u=it[0];
                int v=it[1];
                int wt=it[2];
                 
                if(i==n-1 && dis[u]!=1e8 &&  dis[u]+wt<dis[v]) return {-1}; 
                
                if(dis[u]!=1e8 && dis[u]+wt<dis[v]) dis[v]=dis[u]+wt;
            }
        }
        return dis;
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