#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    int maxProfit(vector<int>& a) {
        int buy=INT_MAX;
        int n=a.size();
        int ans=0;
        for(int i=0;i<n;i++){
            buy=min(buy,a[i]);
            ans=max(ans,a[i]-buy);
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