#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        return solve(0,0,n,m,grid,dp);
    }

    int solve(int i,int j,int n,int m,vector<vector<int>>& grid,vector<vector<int>>& dp){
        if(i==n-1 && j==m-1){
            return grid[i][j];
        }
        
        int right=INT_MAX,down=INT_MAX;
        int ans=INT_MAX;
        if(dp[i][j]!=-1) return dp[i][j];
        if(j+1<m) right=grid[i][j]+solve(i,j+1,n,m,grid,dp);
        if(i+1<n) down=grid[i][j]+solve(i+1,j,n,m,grid,dp);
        ans=min(down,right);
        return dp[i][j]=ans;
    }

    // Tabulation
    int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
       for(int i=n-1;i>=0;i--){
        for(int j=m-1;j>=0;j--){
            if(i==n-1 && j==m-1) {dp[i][j]=grid[i][j]; continue;}
             int right=INT_MAX,down=INT_MAX;
             int ans=INT_MAX;
             if(j+1<m) right=grid[i][j]+dp[i][j+1];
             if(i+1<n) down=grid[i][j]+dp[i+1][j];
             ans=min(right,down);
             dp[i][j]=ans;
        }
       }
       return dp[0][0];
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