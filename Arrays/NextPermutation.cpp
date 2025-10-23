#include<bits/stdc++.h>
using namespace std;
class solution{
public:
    void nextPermutation(vector<int>& nums) {
       int n=nums.size();
       int i,j;
       for(i=n-2;i>=0;i--){
        if(nums[i]<nums[i+1]) break;
       }
       if(i<0) reverse(nums.begin(),nums.end());
       else {
       for(j=n-1;j>=0;j--){
        if(nums[j]>nums[i]) break;
       }
       swap(nums[i],nums[j]);
       reverse(nums.begin()+i+1,nums.end());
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