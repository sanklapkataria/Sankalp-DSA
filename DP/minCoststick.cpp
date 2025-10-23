#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(),cuts.end());
        int id=cuts.size();
        vector<vector<int>> dp(id,vector<int>(id,-1));
        return solve(0,id-1,cuts,dp);
    }

    int solve(int i,int j,vector<int>& cuts,vector<vector<int>>& dp){
        if (j - i <= 1) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans=INT_MAX;
        for(int k=i+1;k<j;k++){
            int x=solve(i,k,cuts,dp)+solve(k,j,cuts,dp)+cuts[j]-cuts[i];
            ans=min(ans,x);
        }
        return dp[i][j]=ans;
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