#include<bits/stdc++.h>
using namespace std;
class solution{
public:
     void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();

        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++)
               swap(matrix[i][j],matrix[j][i]);
        }

        for(int i=0;i<n;i++) reverse(matrix[i].begin(),matrix[i].end());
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