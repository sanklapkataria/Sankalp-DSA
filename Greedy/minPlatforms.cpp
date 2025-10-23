#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
   int findPlatform(vector<int>& arr, vector<int>& dep) {
        // Your code here
        
        int ans=0;
        int i=0,j=0;
        int n=arr.size(),x=0;
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        while(i<n){
            if(arr[i]<=dep[j]) x++,i++;
            else x--,j++;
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
   solution sol ;

}