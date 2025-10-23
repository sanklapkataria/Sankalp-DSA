#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int ans=0;
        int i=0,j=0;
        int n=g.size(),m=s.size();
        while(i<n && j<m){
           if(g[i]<=s[j])ans++,i++,j++;
           else j++;
        }
        return ans;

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