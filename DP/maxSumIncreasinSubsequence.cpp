#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int ans=0;
    int maxSumIS(vector<int>& nums) {
        // Your code goes here
        int n=nums.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        return findlis(0,-1,nums,dp);
       
    }
    
     int findlis(int i,int pre,vector<int>& nums,vector<vector<int>>& dp){
            if(i==nums.size()){
                return 0;
            }
            if(dp[i][pre+1]!=-1) return dp[i][pre+1];
            int pick=0;
            int notpick=0;
            if(pre==-1 || nums[i]>nums[pre]){
            pick=nums[i]+findlis(i+1,i,nums,dp);
            }
            notpick=findlis(i+1,pre,nums,dp);
            int ans=max(pick,notpick);
            return dp[i][pre+1]=ans;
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