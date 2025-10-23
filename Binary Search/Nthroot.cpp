#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  int nthRoot(int n, int m) {
        // Code here.
        int l=1,h=m;
        while(l<=h){
            int mi=(l+h)/2;
            int ans=1;
            for(int i=0;i<n;i++) ans*=mi;
            if(ans==m) return mi;
            else if(ans>m) h=mi-1;
            else l=mi+1;
        }
        return -1;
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