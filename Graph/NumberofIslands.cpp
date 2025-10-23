#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  int numIslands(vector<vector<char>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>> vis(n,vector<int>(m,-1));
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vis[i][j]==-1 && grid[i][j]=='1'){
                    ans++;
                    dfs(i,j,grid,vis);
                }
            }
        }
        return ans;
    }

    void dfs(int i,int j,vector<vector<char>>& grid,vector<vector<int>>& vis){
        vis[i][j]=1;
        int n=grid.size(),m=grid[0].size();
        int dx[]={1,0,-1,0};
        int dy[]={0,1,0,-1};
        for(int k=0;k<4;k++){
            int x=i+dx[k];
            int y=j+dy[k];
            if(x>=0 && y>=0 && x<n && y<m && grid[x][y]=='1' && vis[x][y]==-1) dfs(x,y,grid,vis);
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