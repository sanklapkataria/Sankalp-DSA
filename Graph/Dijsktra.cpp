#include<bits/stdc++.h>
using namespace std;
class solution{
public:
   vector<int> dijkstra(int v, vector<vector<int>> &edges, int src) {
        // Code here
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        pq.push({0,src});
        vector<int> dis(v,INT_MAX);
        dis[src]=0;
        vector<vector<pair<int,int>>> graph(v);
        for(auto it : edges){
            int u=it[0];
            int v=it[1];
            int d=it[2];
            graph[u].push_back({v,d});
            graph[v].push_back({u,d});
            
        }
        
        while(!pq.empty()){
            auto n=pq.top(); pq.pop();
            int cur=n.second;
            
            for(auto it : graph[cur]){
                int distance2=it.second+dis[cur];
                int node=it.first;
                if(dis[node]>distance2) dis[node]=distance2,pq.push({distance2,node});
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