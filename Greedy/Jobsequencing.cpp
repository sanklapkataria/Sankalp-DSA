#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
        code here
        int n=deadline.size();
        vector<pair<int,int>> v;
        int ma=0;
        for(int i=0;i<n;i++) ma=max(ma,deadline[i]),v.push_back({profit[i],deadline[i]});
        sort(v.rbegin(),v.rend());
        //for(auto it : v) cout<<it.first<<" "<<it.second<<endl;
        vector<int> job(ma+1,-1);
        int c=0,ans=0;
        for(int i=0;i<n;i++){
            int j=v[i].second;
            for(int k=j;k>=1;k--){
                if(job[k]==-1) {c++,job[k]=1,ans+=v[i].first; break;}
            }
        }
        vector<int> x={c,ans};
        return x;
       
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