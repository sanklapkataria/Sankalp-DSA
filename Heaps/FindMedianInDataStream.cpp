#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  priority_queue<int> ma;
   priority_queue<int,vector<int>,greater<int>> mi;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        ma.push(num);
        int x=ma.top(); ma.pop();
        mi.push(x);
        if(mi.size()>ma.size()){
            int y=mi.top(); mi.pop();
            ma.push(y);
        }
    }
    
    double findMedian() {
        if(ma.size()==mi.size()){
            int ans=ma.top()+mi.top();
            return ans/2.0;
        }
        else return ma.top();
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