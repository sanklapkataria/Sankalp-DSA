#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int> color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1 && !bfs(i,color,graph)) return false;
        }
        return true;
    }

    bool bfs(int i, vector<int>& color,vector<vector<int>>& graph){
       queue<int> q;
        q.push(i);
        color[i]=1;
        while(!q.empty()){
            int x=q.front(); q.pop();
            for(auto it : graph[x]){
                if(color[it]==-1) color[it]=1-color[x],q.push(it);
                else if(color[it]==color[x]) return false;
            }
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