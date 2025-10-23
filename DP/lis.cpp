#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
 int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(2505,vector<int>(2505,-1));
        return findlis(0,-1,nums,dp);
        //return dp[n-1];
    }

    int findlis(int i,int pre,vector<int>& nums,vector<vector<int>>& dp){
            if(i==nums.size()){
                return 0;
            }
            if(dp[i][pre+1]!=-1) return dp[i][pre+1];
            int pick=0;
            int notpick=0;
            if(pre==-1 || nums[i]>nums[pre]){
            pick=1+findlis(i+1,i,nums,dp);
            }
            notpick=findlis(i+1,pre,nums,dp);
            int ans=max(pick,notpick);
            return dp[i][pre+1]=ans;
    }

   // binary search solution
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans;
        ans.push_back(nums[0]);
        for(int i=1;i<n;i++){
            if(nums[i]>ans.back()) ans.push_back(nums[i]);
            else {
                int id=lower_bound(ans.begin(),ans.end(),nums[i])-ans.begin();
                ans[id]=nums[i];
            }
        }
        return ans.size();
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