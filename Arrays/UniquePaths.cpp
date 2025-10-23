#include<bits/stdc++.h>
using namespace std;
class solution{
public:
     int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m,vector<int>(n,-1));
        return find(0,0,m-1,n-1,dp);
        
    }

    int  find(int i,int j,int m,int n,vector<vector<int>>& dp){
        if(i==m && j==n) return 1;
        if(i>m || j>n) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int x=find(i+1,j,m,n,dp);
        int y=find(i,j+1,m,n,dp);
        return dp[i][j]=x+y;
        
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