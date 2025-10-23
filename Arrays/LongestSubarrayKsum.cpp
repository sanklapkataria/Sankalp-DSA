#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        
        int n=arr.size();
        int pre=0;
        map<int,int> mp;
        int ans=0;
        for(int i=0;i<n;i++){
            pre+=arr[i];
            if(pre==k) ans=max(ans,i+1);
            if(mp.find(pre-k)!=mp.end()) {
                ans=max(ans,i-mp[pre-k]);
            }
           if(mp.find(pre)==mp.end()) mp[pre]=i;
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