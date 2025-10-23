#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        vector<pair<double,pair<int,int>>> v;
        int n=val.size();
        for(int i=0;i<n;i++){
            double x=(1.0*val[i])/(1.0*wt[i]);
            v.push_back({x,{val[i],wt[i]}});
        }
        int w=capacity;
        double ans=0;
        sort(v.rbegin(),v.rend());
        for(int i=0;i<n;i++){
            auto it=v[i];
            if(it.second.second>w){
                ans+=(1.0*w*it.first);
                break;
            }
            else {
                ans+=(1.0*it.second.second*it.first);
                w-=it.second.second;
            }
            if(w==0) break;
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