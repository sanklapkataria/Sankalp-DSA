#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size()+1,vector<int>(amount+1,-1));
        int ans=solve(0,0,amount,coins,dp);
        if(ans==INT_MAX) return -1;
        return ans;
    }
    int solve(int i,long sum,int amount,vector<int>& coins,vector<vector<int>>& dp){
        if(sum==amount) return 0;
        if(i==coins.size()) return INT_MAX;
        if(dp[i][sum]!=-1) return dp[i][sum];
        int ans=INT_MAX;
        int x=INT_MAX,y=INT_MAX;
        long c=(long)coins[i]+sum;
        if(c<=amount) {
            x=solve(i,sum+coins[i],amount,coins,dp);
            if(x!=INT_MAX) x++;
        }
        y=solve(i+1,sum,amount,coins,dp);
        ans=min(x,y);
        return dp[i][sum]=ans;
    }

    //Tabulation

    int coinChange(vector<int>& coins, int amount) {
        vector<vector<int>> dp(coins.size()+1,vector<int>(amount+1,-1));
        for(int i=0;i<=coins.size();i++) dp[i][amount]=0;
        for(int j=0;j<=amount;j++) dp[coins.size()][j]=INT_MAX;
        int n=coins.size();
        for(int i=n-1;i>=0;i--){
            for(int j=amount-1;j>=0;j--){
                 int ans=INT_MAX;
                 int x=INT_MAX,y=INT_MAX;
                 long c=(long)coins[i]+j;
                 if(c<=amount){
                    x=dp[i][j+coins[i]];
                    if(x!=INT_MAX) x++;
                 }
                 y=dp[i+1][j];
                 ans=min(x,y);
                 dp[i][j]=ans;
            }
        }
        if(dp[0][0]==INT_MAX) return -1;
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