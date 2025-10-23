#include<bits/stdc++.h>
using namespace std;
class solution{
public:
  
  bool sor(pair<int,int> p1,pair<int,int> p2){
        return p1.second<p2.second;
    }
class Solution {
  public:
    // Function to find the maximum number of meetings that can
    // be performed in a meeting room.
    
   
    int maxMeetings(vector<int>& start, vector<int>& end) {
        // Your code here
        vector<pair<int,int>> v;
        for(int i=0;i<start.size();i++){
            v.push_back({start[i],end[i]});
        }
        
        sort(v.begin(),v.end(),sor);
       // for(auto it : v) cout<<it.first<<" "<<it.second<<endl;
        int ans=1;
        int y=v[0].second;
        for(int i=1;i<start.size();i++){
            if(v[i].first>y) ans++,y=v[i].second;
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
   solution sol ;

}