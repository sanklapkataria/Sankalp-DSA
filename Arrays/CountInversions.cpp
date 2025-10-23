#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      int inversionCount(vector<int> &arr) {
        // Your Code Here
        int n=arr.size();
        return mergesort(0,n-1,arr);
    }
    
    int merge(int l,int m,int r,vector<int>& arr){
        vector<int> v;
        int i=l,j=m+1;
        int count=0;
        while(i<=m && j<=r){
            if(arr[i]<=arr[j]) v.push_back(arr[i]),i++;
            else v.push_back(arr[j]),j++,count+=(m-i+1);
        }
        
        while(i<=m) v.push_back(arr[i]),i++;
        
        while(j<=r) v.push_back(arr[j]),j++;
        
        for(int k=l;k<=r;k++){
            arr[k]=v[k-l];
        }
        return count;
        
        
    }
    
    int mergesort(int l,int r,vector<int> &arr){
        if(l>=r) return 0;
        int count=0;
        int m=(l+r)/2;
        count+=mergesort(l,m,arr);
        count+=mergesort(m+1,r,arr);
        count+=merge(l,m,r,arr);
        return count;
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