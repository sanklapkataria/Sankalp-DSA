#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      vector<int> findTwoElement(vector<int>& arr) {
        // code here
        int x=0;
        int n=arr.size();
        for(int i=0;i<n;i++) x^=arr[i],x^=(i+1);
        int bit=0;
        
        while(true){
            if(x&(1<<bit)) break;
            bit++;
        }
        int z=0,o=0;
        
        for(int i=0;i<n;i++){
            if(arr[i]&(1<<bit)) o^=arr[i];
            else z^=arr[i];
        }
        for(int i=1;i<=n;i++){
            if(i&(1<<bit)) o^=i;
            else z^=i;
        }
        for(auto it : arr){
            if(it==o) return {o,z};
            if(it==z) return {z,o};
        }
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