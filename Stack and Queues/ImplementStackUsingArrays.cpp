#include<bits/stdc++.h>
using namespace std;

class solution{
public:
  void MyStack ::push(int x) {
    // Your Code
    top++;
    arr[top]=x;
    
}

// Function to remove an item from top of the stack.
int MyStack ::pop() {
    // Your Code
    if(top==-1) return -1;
    int ans=arr[top]; top--;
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