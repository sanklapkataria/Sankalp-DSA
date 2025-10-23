#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int minDistance(string word1, string word2) {
        vector<vector<int>> dp(501,vector<int>(501,-1));
        return solve(0,0,word1,word2,dp);
    }

    int solve(int i,int j,string& word1,string& word2,vector<vector<int>>& dp){

        if(j==word2.length()) return word1.length()-i;
        if(i==word1.length()) return word2.length()-j;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans=0;

        if(word1[i]==word2[j]) ans=solve(i+1,j+1,word1,word2,dp);
        else {
            int x=1+solve(i,j+1,word1,word2,dp);
            int y=1+solve(i+1,j,word1,word2,dp);
            int z=1+solve(i+1,j+1,word1,word2,dp);
            x=min(x,y);
            x=min(x,z);
            ans=x;
        }
        return dp[i][j]=ans;
    }   
  // tabulation
     int minDistance(string word1, string word2) {
        int n=word1.length(),m=word2.length();
        vector<vector<int>> dp(n+1,vector<int>(m+1,0));
        for(int i=0;i<=n;i++) dp[i][m]=n-i;
        for(int j=0;j<=m;j++) dp[n][j]=m-j;

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(word1[i]==word2[j]) dp[i][j]=dp[i+1][j+1];
                else {
                    int x=1+dp[i+1][j];
                    int y=1+dp[i][j+1];
                    int z=1+dp[i+1][j+1];
                    x=min(x,y);
                    x=min(x,z);
                    dp[i][j]=x;
                }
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