#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
 int maxProduct(vector<int>& a) {
       int n=a.size();
       int pre=1,suf=1;
       int ans=INT_MIN;
       for(int i=0;i<n;i++){
        if(pre==0) pre=1;
        if(suf==0) suf=1;
        pre*=a[i];
        suf*=a[n-i-1];
        int x=max(pre,suf);
        ans=max(ans,x);
       }
       return ans;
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