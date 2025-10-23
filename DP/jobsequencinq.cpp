#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int jobScheduling(vector<int>& start, vector<int>& end, vector<int>& profit) {
        vector<pair<int,pair<int,int>>> v;
        vector<int> dp(start.size()+1,-1);
        for(int i=0;i<start.size();i++) v.push_back({start[i],{end[i],profit[i]}});
        sort(v.begin(),v.end());
        sort(start.begin(),start.end());
        return solve(0,v,start,profit,dp);
    }

int solve(int i,vector<pair<int,pair<int,int>>>& v,vector<int>& start, vector<int>& profit,vector<int>& dp){
        
        if(i>=v.size()) return 0;
        int ans=0;
        int take=0,nottake=0;
        if(dp[i]!=-1) return dp[i];
        int id=lower_bound(start.begin(),start.end(),v[i].second.first)-start.begin();
       
        take=v[i].second.second+solve(id,v,start,profit,dp);
        
        nottake=solve(i+1,v,start,profit,dp);
        ans=max(take,nottake);
        return dp[i]=ans;
    }

    // Tabulation

     int jobScheduling(vector<int>& start, vector<int>& end, vector<int>& profit) {
        vector<pair<int,pair<int,int>>> v;
        vector<int> dp(start.size()+1,-1);
        for(int i=0;i<start.size();i++) v.push_back({start[i],{end[i],profit[i]}});
        sort(v.begin(),v.end());
        sort(start.begin(),start.end());
        dp[start.size()]=0;
        int n=start.size();
        for(int i=n-1;i>=0;i--){
            int ans=0;
            int take=0,nottake=0;
            int id=lower_bound(start.begin(),start.end(),v[i].second.first)-start.begin();
            take=v[i].second.second+dp[id];
            nottake=dp[i+1];
            ans=max(take,nottake);
            dp[i]=ans;
        }
       // return solve(0,v,start,profit,dp);
       return dp[0];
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