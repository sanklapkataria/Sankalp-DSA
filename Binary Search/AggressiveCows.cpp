#include<bits/stdc++.h>
using namespace std;

class solution{
public:
 bool check(vector<int> &stalls, int m,int k){
        int count=1,prev=stalls[0];
        for(int i=1;i<stalls.size();i++){
            if(stalls[i]-prev>=m) count++,prev=stalls[i];
            if(count==k) return true;
        }
        
        return false;
    }
    int aggressiveCows(vector<int> &stalls, int k) {

        // Write your code here
        int l=0,h=0;
        for(auto it : stalls) h=max(h,it);
        sort(stalls.begin(),stalls.end());
        int ans=-1;
        while(l<=h){
            int m=(l+h)/2;
           // cout<<m<<endl;
            if(check(stalls,m,k)) ans=m,l=m+1;
            else h=m-1;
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