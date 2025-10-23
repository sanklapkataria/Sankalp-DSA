#include<bits/stdc++.h>
using namespace std;
class solution{
public:
      bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int col=matrix[0].size();
        int h=row*col-1;
        int l=0;
        while(l<=h){
           int mid=(l+h)/2;
           int x=mid/col,y=mid%col;
           if(matrix[x][y]==target) return true;
           else if(matrix[x][y]<target) l=mid+1;
           else h=mid-1;
        }
        return false;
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