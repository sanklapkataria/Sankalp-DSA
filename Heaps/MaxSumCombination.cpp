#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  vector<int> maxCombinations(int n, int k, vector<int> &a, vector<int> &b) {
        // code here
        sort(a.rbegin(),a.rend());
        sort(b.rbegin(),b.rend());
        priority_queue<pair<int,pair<int,int>>> pq;
        pq.push({a[0]+b[0],{0,0}});
        vector<int> ans;
        set<pair<int,int>> st; st.insert({0,0});
        for(int i=0;i<k;i++){
            auto it =pq.top(); pq.pop();
            int x=it.second.first;
            int y=it.second.second;
          //  cout<<x<<" "<<y<<endl;
            ans.push_back(it.first);
            if(x+1<n && st.find({x+1,y})==st.end()) pq.push({a[x+1]+b[y],{x+1,y}}),st.insert({x+1,y});
            if(y+1<n && st.find({x,y+1})==st.end()) pq.push({a[x]+b[y+1],{x,y+1}}),st.insert({x,y+1});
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
   Solution s;

}