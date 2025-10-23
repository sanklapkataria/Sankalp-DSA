#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  bool check(vector<int> &arr,int m, int k){
        int count=1,pages=0;
        for(auto it : arr){
            if(it+pages<=m) pages+=it;
            else count++,pages=it;
            if(pages>m) return false;
        }
       if(count>k) return false;
       return true;
    }
    int findPages(vector<int> &arr, int k) {
        // code here
        int s=0;
        for(int i=0;i<arr.size();i++) s+=arr[i];
        if(k>arr.size()) return -1;
        int l=0,h=s;
        int ans=-1;
        while(l<=h){
            int m=(l+h)/2;
            //cout<<m<<endl;
            if(check(arr,m,k)) ans=m,h=m-1;
            else l=m+1;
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