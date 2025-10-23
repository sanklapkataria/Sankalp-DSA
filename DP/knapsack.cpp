#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int knapsack(int w, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        vector<vector<int>> dp(n+1,vector<int>(w+1,0));
        for(int i=0;i<=w;i++) dp[n][i]=0;
        for(int i=n-1;i>=0;i--){
            for(int j=w-1;j>=0;j--){
                int take=0,nottake=0;
                if(j+wt[i]<=w) take=val[i]+dp[i+1][j+wt[i]];
                nottake=dp[i+1][j];
                dp[i][j]=max(take,nottake);
            }
        }
        return dp[0][0];
    }
    
    int solve(int i,int w,int v,vector<int> &val, vector<int> &wt,vector<vector<int>>& dp){
        if(i==val.size()) return 0;
        if(dp[i][w]!=-1) return dp[i][w];
        int take=0;
        int nottake=0;
        int ans=0;
        if(w+wt[i]<=v) take=val[i]+solve(i+1,w+wt[i],v,val,wt,dp);
        nottake=solve(i+1,w,v,val,wt,dp);
        ans=max(take,nottake);
        return dp[i][w]=ans;
    }

    // tabulation

     int knapsack(int w, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        vector<vector<int>> dp(n+1,vector<int>(w+1,0));
        for(int i=0;i<=w;i++) dp[n][i]=0;
        for(int i=n-1;i>=0;i--){
            for(int j=w-1;j>=0;j--){
                int take=0,nottake=0;
                if(j+wt[i]<=w) take=val[i]+dp[i+1][j+wt[i]];
                nottake=dp[i+1][j];
                dp[i][j]=max(take,nottake);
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

n            n 