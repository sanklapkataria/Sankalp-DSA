#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int matrixMultiplication(vector<int> &arr) {
        // code here
        int n=arr.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        return findpartition(1,n-1,arr,dp);
        
    }
    
    int findpartition(int i,int j,vector<int>& arr,vector<vector<int>>& dp){
        if(i==j) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans=INT_MAX;
        for(int k=i;k<j;k++){
            int x=findpartition(i,k,arr,dp)+findpartition(k+1,j,arr,dp)+arr[i-1]*arr[k]*arr[j];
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