#include<bits/stdc++.h>
using namespace std;

class solution{
public:
   int median(vector<vector<int>> &mat) {
        // code here
        int l=INT_MAX,h=INT_MIN;
        int n=mat.size();
        int m=mat[0].size();
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                l=min(l,mat[i][j]);
                h=max(h,mat[i][j]);
            }
        }
        int x=(n*m)/2;
        int ans=-1;
        while(l<=h){
            int mi=(l+h)/2;
            ans=check(mat,mi);
          //  cout<<mi<<" "<<ans<<endl;
            if(ans>x) h=mi-1;
            else l=mi+1;
        }
        return l;
    }
    
    int check(vector<vector<int>> &mat,int mi){
        int ans=0;
        int n=mat.size();
        for(int i=0;i<n;i++){
            int it=upper_bound(mat[i].begin(),mat[i].end(),mi)-mat[i].begin();
            ans+=it;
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