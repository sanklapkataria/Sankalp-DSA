#include<bits/stdc++.h>
using namespace std;

class solution{
public:
   vector<int> merge(vector<int>& a,vector<int>& b){
        int n=a.size();
        int m=b.size();
        int i=0,j=0;
        vector<int> ans;
        while(i<n && j<m){
            if(a[i]<=b[j]) ans.push_back(a[i]),i++;
            else if(b[j]<=a[i]) ans.push_back(b[j]),j++;
        }
        while(i<n) ans.push_back(a[i]),i++;
        while(j<m) ans.push_back(b[j]),j++;
        return ans;
    }
    vector<int> mergek(vector<vector<int>>& arr,int l,int h){
        if(h==l) return arr[h];
        if(h-l==1){
            merge(arr[l],arr[h]);
        }
        
        int m=(h+l)/2;
        vector<int> a= mergek(arr,l,m);
        vector<int> b=mergek(arr,m+1,h);
        vector<int> ans= merge(a,b);
        return ans;
    }
    vector<int> mergeKArrays(vector<vector<int>> arr, int k)
    {
        //code here
        vector<int> ans=mergek(arr,0,k-1);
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