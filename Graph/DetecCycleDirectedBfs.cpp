#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  bool isCyclic(int v, vector<vector<int>> &edges) {
        // code here
       
       vector<int> in(v,0);
       vector<vector<int>> graph(v);
        
       for(auto it : edges){
           int u=it[0];
           int v=it[1];
           graph[u].push_back(v);
           in[v]++;
       }
       queue<int> q; 
       for(int i=0;i<v;i++){
           if(in[i]==0) q.push(i);
       }
       vector<int> ans;
       while(!q.empty()){
           int x=q.front(); q.pop();
           ans.push_back(x);
           for(auto it : graph[x]){
               in[it]--;
               if(in[it]==0) q.push(it);
           }
       }
       
       if(ans.size()==v) return false;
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