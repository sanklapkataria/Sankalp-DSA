#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      int findDuplicate(vector<int>& nums) {
        int slow=nums[0];
        int fast=nums[0];
        do{
         slow=nums[slow],fast=nums[nums[fast]];
        
        }while(slow!=fast);
        fast=nums[0];
        while(slow!=fast) slow=nums[slow],fast=nums[fast];
        return slow;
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