#include<bits/stdc++.h>
using namespace std;
class solution{
public:
   void floydWarshall(vector<vector<int>> &matrix) {
        // Code here
        int n=matrix.size();
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    
                if(matrix[i][k]!=1e8 && matrix[k][j]!=1e8) 
                    matrix[i][j] = min(matrix[i][j],
                                       matrix[i][k] + matrix[k][j]);
                }
            }
        }
        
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