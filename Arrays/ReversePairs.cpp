#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    int reversePairs(vector<int>& nums) {
        int n=nums.size();
        return mergesort(0,n-1,nums);
    }

    void  merge(int l,int m,int r,vector<int>& arr){
        vector<int> v;
        int i=l,j=m+1;
        while(i<=m && j<=r){
            if(arr[i]<=arr[j]) v.push_back(arr[i]),i++;
            else v.push_back(arr[j]),j++;
        }
        
        while(i<=m) v.push_back(arr[i]),i++;
        
        while(j<=r) v.push_back(arr[j]),j++;
        
        for(int k=l;k<=r;k++){
            arr[k]=v[k-l];
        }
        
        
    }

    int mergesort(int l,int r,vector<int> &arr){
        if(l>=r) return 0;
        int count=0;
        int m=(l+r)/2;
        count+=mergesort(l,m,arr);
        count+=mergesort(m+1,r,arr);
        count+=countpairs(l,m,r,arr);
        merge(l,m,r,arr);
        return count;
    }

    int countpairs(int low,int mid,int high,vector<int>& arr){
    int right = mid + 1;
    int cnt = 0;
    // for (int i = low; i <= mid; i++) {
    //     while (right <= high && arr[i] > 2 *(long) arr[right]) right++;
    //     cnt += (right - (mid + 1));
    // }
    int i=low;
    while(i<=mid && right<=high){
        if(arr[i]>2*(long)arr[right]) cnt+=(mid-i+1),right++;
        else i++;
    }
    return cnt;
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