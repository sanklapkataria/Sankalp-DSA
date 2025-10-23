#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size(),m=text2.size();
        vector<vector<int>> dp(n,vector<int>(m,-1));

        return solve(0,0,text1,text2,dp);

    }
    int solve(int i,int j,string& s,string& t,vector<vector<int>>& dp){
          if(i==s.length() || j==t.length()) return 0;
          if(dp[i][j]!=-1) return dp[i][j];
          int ans=0;
          if(s[i]==t[j]) ans=1+solve(i+1,j+1,s,t,dp);
          else {
            int x=solve(i,j+1,s,t,dp);
            int y=solve(i+1,j,s,t,dp);
            ans=max(x,y);
          }          
          return dp[i][j]=ans;
    }


   // tabulation
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size(),m=text2.size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        for(int i=0;i<=n;i++) dp[i][m]=0;
        for(int j=0;j<=m;j++) dp[n][j]=0;

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(text1[i]==text2[j]) dp[i][j]=1+dp[i+1][j+1];
                else {
                    int x=dp[i][j+1];
                    int y=dp[i+1][j];
                    dp[i][j]=max(x,y);
                }
            }
        }
       return dp[0][0];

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