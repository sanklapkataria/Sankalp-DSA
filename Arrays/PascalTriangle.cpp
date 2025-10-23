#include<bits/stdc++.h>
using namespace std;
class solution{
public:
     vector<vector<int>> generate(int n) {
        vector<int> v;
        vector<vector<int>> ans;
        v.push_back(1);
        ans.push_back(v);
        if(n==1) return ans;
        v.push_back(1); ans.push_back(v);
        n-=2;
        while(n--){
            vector<int> x=v;
            v.clear();
            for(int i=0;i<x.size();i++){
              if(i==x.size()-1) {v.push_back(x[i]); break;}
              if(i==0) v.push_back(x[i]);
              v.push_back(x[i]+x[i+1]);
            }
            ans.push_back(v);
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