#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      double myPow(double x, int n) {
        double ans=1.0;
        long long int y=n;
        if(n<0) y=-1*y;
        while(y){
          if(y%2){
            ans=ans*x;
            y--;
          }
          else {
            x=x*x;
            y=y/2;
          }
        }
        if(n<0) ans=1.0/ans;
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