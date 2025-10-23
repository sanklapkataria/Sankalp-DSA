#include<bits/stdc++.h>
using namespace std;
class solution{
public:
   long subarrayXor(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        int prexor=0;
        int ans=0;
        map<int,int> mp;
        for(int i=0;i<n;i++){
            prexor=prexor^arr[i];
            
            if(prexor==k) ans++;
            
            if(mp.find(prexor^k)!=mp.end()) ans+=mp[prexor^k];
            mp[prexor]++;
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