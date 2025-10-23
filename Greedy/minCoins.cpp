#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
 vector<int> minPartition(int n) {
        // code here
        vector<int> ans;
        int v[]={1,2,5,10,20,50,100,200,500,2000};
        int sz=10;
        
        for(int i=sz-1;i>=0;i--){
            while(v[i]<=n){
                n-=v[i];
                ans.push_back(v[i]);
            }
            if(n==0) return ans;
        }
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