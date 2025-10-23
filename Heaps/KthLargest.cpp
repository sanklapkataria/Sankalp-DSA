#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq;
        for(auto it : nums) pq.push(it);
        for(int i=0;i<k-1;++i) pq.pop();
        int ans=pq.top();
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