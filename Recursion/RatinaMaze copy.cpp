#include<bits/stdc++.h>
using namespace std;
class solution{
  public:
  
vector<string> ans;
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        // code here
        vector<vector<int>> vis(6,vector<int>(6,-1));
        if(maze[0][0]==0) return ans;
        vis[0][0]=1;
        solve(0,0,"",maze,vis);
        sort(ans.begin(),ans.end());
        return ans;
        
    }
    
    void solve(int i,int j,string s,vector<vector<int>>& maze,vector<vector<int>>& vis){
        int n=maze.size();
        if(i==maze.size()-1 && j==maze.size()-1) {
            ans.push_back(s);
            return;
        }
        int dx[]={1,0,-1,0};
        int dy[]={0,1,0,-1};
        string arr[]={"D","R","U","L"};
        
      
        for(int k=0;k<4;k++){
            int x=i+dx[k];
            int y=j+dy[k];
            //cout<<x<<y<<endl;
            if(x>=0 && x<n && y>=0 && y<n && maze[x][y]==1 && vis[x][y]==-1){
                s+=arr[k];
                vis[x][y]=1;
                solve(x,y,s,maze,vis);
                s.pop_back();
                vis[x][y]=-1;
            }
        }
        return;
    }
}

int main(){

   #ifndef ONLINE_JUDGE
    freopen("inp.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
   ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
   solution sol ;

}