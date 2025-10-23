#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    int maxSubArray(vector<int>& nums) {
      int ans=INT_MIN;
      int n=nums.size();
      int x=0;
      for(int i=0;i<n;i++){
        if(x<0) x=0;
         x+=nums[i];
         ans=max(ans,x);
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
   Solution s;

}