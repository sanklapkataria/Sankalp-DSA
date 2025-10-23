#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  int search(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0,h=n-1;
        while(l<=h){
            int mid=(l+h)/2;
            if(target==nums[mid]) return mid;
            if(nums[l]<=nums[mid]){
               if(target<=nums[mid] && target>=nums[l]) h=mid-1;
               else l=mid+1;
            }
            else {
              if(target>=nums[mid] && target<=nums[h]) l=mid+1;
               else h=mid-1;
            }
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