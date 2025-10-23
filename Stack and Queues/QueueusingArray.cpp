#include<bits/stdc++.h>
using namespace std;

class solution{
public:
 void MyQueue ::push(int x) {
    // Your Code
    arr[rear]=x;
    rear++;
}

// Function to pop an element from queue and return that element.
int MyQueue ::pop() {
    // Your Code
    if(front==rear) return -1;
    int ans=arr[front]; front++;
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