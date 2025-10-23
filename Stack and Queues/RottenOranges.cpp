#include<bits/stdc++.h>
using namespace std;

class solution{
public:
 
   int orangesRotting(vector<vector<int>>& grid) {
      int ans=0,cnt=0,tot=0;
      queue<pair<int,int>> q;
      int n=grid.size(),m=grid[0].size();
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]!=0) tot++;
            if(grid[i][j]==2) q.push({i,j});
        }
      }
      int dx[] = {1, 0, -1, 0};
      int dy[] = {0, 1, 0, -1};
      while(!q.empty()){
        int sz=q.size();
        cout<<"sz"<<sz<<endl;
        cnt+=sz;
        for(int i=0;i<sz;i++){
            int x=q.front().first;
            int y=q.front().second;
            cout<<"x"<<x<<"y"<<y<<endl;
            q.pop();
            int f=0;
            for(int k=0;k<4;k++){
                int x1=x+dx[k];
                int y1=y+dy[k];
                if(x1<n && x1>=0 && y1<m && y1>=0){
                    if(grid[x1][y1]==1)  grid[x1][y1]=2,q.push({x1,y1});
                }
            }
           
        }
        if(!q.empty()) ans++;
      }   
      cout<<cnt<<" "<<tot<<endl;
      cout<<ans<<endl;
      if(cnt!=tot) return -1;
      return ans;
    }

};

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   Solution s;

}