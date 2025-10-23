#include<bits/stdc++.h>
using namespace std;

class solution{
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        int l=0,h=nums.size()-1;
        if(n==1) return nums[0];
        if(nums[0]!=nums[1]) return nums[0];
        if(nums[n-1]!=nums[n-2]) return nums[n-1];
        while(l<=h){
            int mid=(l+h)/2;
            if(mid-1>=0 && mid+1<n && nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]) return nums[mid];
            else if(mid%2==0 && nums[mid]==nums[mid+1]) l=mid+1;
            else if(mid%2 && nums[mid]==nums[mid-1]) l=mid+1;
            else h=mid-1;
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