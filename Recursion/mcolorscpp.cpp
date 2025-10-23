#include<bits/stdc++.h>
using namespace std;
class solution{
  public:
  
bool graphColoring(int v, vector<pair<int, int>>& edges, int m) {
        // code here
        vector<vector<int>> g(v);
        int n=edges.size();
        for(int i=0;i<n;i++){
            int x=edges[i].first;
            int y=edges[i].second;
            g[x].push_back(y);
            g[y].push_back(x);
            //cout<<x<<" "<<y<<endl;
        }
        vector<int> color(v,-1);
        if(solve(0,v,g,m,color)) return true;
        return false;
    }
    
    bool check(int c,int node,vector<vector<int>> g,vector<int>& color){
        for(auto it:g[node]){
            if(color[it]==c) return false;
        }
        return true;
    }
    
    bool solve(int node,int n,vector<vector<int>> g,int m,vector<int>& color){
        if(node==n) return true;
        for(int i=0;i<m;i++){
            if(check(i,node,g,color)){ 
                color[node]=i;
                if(solve(node+1,n,g,m,color)) return true;
                color[node]=-1;
            }
        }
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