#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
   bool canPartition(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++) sum+=nums[i];
        vector<vector<int>> dp(nums.size()+1,vector<int>(sum+1,-1));
        return solve(0,0,sum,nums,dp);
    }

    bool solve(int i,int x,int sum,vector<int>& nums,vector<vector<int>>& dp){
        if(x==sum-x) return true;
        if(i==nums.size()) return false;
        if(dp[i][x]!=-1) return dp[i][x];
        bool pick=solve(i+1,x+nums[i],sum,nums,dp);
        bool nonpick=solve(i+1,x,sum,nums,dp);
        bool ans=pick | nonpick;
        return dp[i][x]=ans;
    }

    // Tabulation 

        bool canPartition(vector<int>& nums) {

        int sum=0;
        for(int i=0;i<nums.size();i++) sum+=nums[i];
        if(sum%2) return false;
        vector<vector<int>> dp(nums.size()+1,vector<int>(sum+1,-1));
        int n=nums.size();
        for(int j=0;j<=sum;j++) dp[nums.size()][j]=false;
        for(int i=0;i<nums.size();i++){
            for(int j=0;j<nums.size();j++){
            dp[j][sum-nums[i]]=true;
            }
        }
        
        for(int i=n-1;i>=0;i--){
            for(int j=sum-1;j>=0;j--){
                bool pick=false,nonpick=false;
                if(j+nums[i]<=sum) pick=dp[i+1][j+nums[i]];
                 nonpick=dp[i+1][j];
                dp[i][j]=pick || nonpick;
            }
        } 

       return dp[0][sum/2];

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