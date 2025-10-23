#include<bits/stdc++.h>
using namespace std;
struct DSU {
    vector<int> par, ran, siz;
    int c;
    DSU(int n): par(n + 1), ran(n + 1, 0), siz(n + 1, 1), c(n) {
        for (int i = 1; i <= n; i++)
            par[i] = i;
    }
    int fp(int i) {return (par[i] == i ? i : par[i] = fp(par[i]));}
    bool same(int i, int j) { return fp(i) == fp(j);}
    int getsize(int i) { return siz[fp(i)];}
    int coun() {return c;}
    int unio(int i, int j)
    {
        if ((i = fp(i)) == (j = fp(j))) return -1;
        else c--;
        if (ran[i] > ran[j]) swap(i, j);
        par[i] = j;
        siz[j] += siz[i];
        if (ran[i] == ran[j]) ran[j]++;
        return j;
    }
  };
class solution{
public:
  int spanningTree(int n, vector<vector<int>> adj[]) {
        // code here
        DSU dsu(n);
        vector<pair<int,pair<int,int>>> g;
        for(int i=0;i<n;i++){
            for(auto it : adj[i]){
                g.push_back({it[1],{i,it[0]}});
               // cout<<it[1]<<" "<<i<<" "<<it[0]<<endl;
            }
        }
        sort(g.begin(),g.end());
        // for(int i=0;i<n;i++){
        //     for(auto it : adj[i]){
        //       // g.push_back({it[1],{i,it[0]}});
        //         cout<<it[1]<<" "<<i<<" "<<it[0]<<endl;
        //     }
        // }
        int ans=0;
        n=g.size();
        for(int i=0;i<n;i++){
            int u=g[i].second.first;
            int v=g[i].second.second;
            int wt=g[i].first;
            if(!dsu.same(u,v)) ans+=wt,dsu.unio(u,v);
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