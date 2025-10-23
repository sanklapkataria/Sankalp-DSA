#include<bits/stdc++.h>
using namespace std;
class solution{
  public:

   string getPermutation(int n, int k) {
        vector<int> v;
        int combinations=1;
        for(int i=1;i<n;i++){
            v.push_back(i);
            combinations*=i;
        }
        v.push_back(n);
        k--; // 0-base indexing 
        string ans="";
        while(true){
           ans+=to_string(v[k/combinations]);
           v.erase(v.begin()+k/combinations);
           if(v.size()==0) break;
           k=k%combinations;
           combinations=combinations/v.size();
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