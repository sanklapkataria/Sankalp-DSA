#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
bool wordBreak(string s, vector<string>& wordDict) {
        set<string> st;
        vector<int> dp(300,-1);
        for(auto it: wordDict) st.insert(it);
        int n=s.length();
        return solve(0,n-1,s,st,dp);
    }

    bool solve(int i,int j,string s,set<string>& st,vector<int>& dp){
        if(i>=s.length()) return true;
        if(dp[i]!=-1) return dp[i];
        for(int k=i;k<=j;k++){
            string x=s.substr(i,k-i+1);
            if(st.find(x)!=st.end()){
                if(solve(k+1,j,s,st,dp)) return dp[i]=true;
            }
        }
        return dp[i]=false;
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