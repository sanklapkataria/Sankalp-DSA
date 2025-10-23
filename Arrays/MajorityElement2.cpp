#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int count1=0,count2=0;
        int ans1=0,ans2=0;

        for(auto it : nums){
            if(count1==0 && ans2!=it) count1=1,ans1=it;
            else if(count2==0 && ans1!=it) count2=1,ans2=it;
            else if(ans1==it) count1++;
            else if(ans2==it) count2++;
            else count1--,count2--;
        }
        count1=0,count2=0;
        int x=(n/3)+1;
        for(auto it : nums){
            if(it==ans1) count1++;
            else if(it==ans2) count2++;
        }
        vector<int> ans;
        if(count1>=x) ans.push_back(ans1);
        if(count2>=x) ans.push_back(ans2);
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