#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a;
    cin >> a;
    if( a % 2 != 0){
      cout << "-1";
      return 0;
    }

    for(int i = 1; i <= a; i++){
      if( i % 2 == 0){
          cout << i-1 << " ";
      }
      else{
        cout << i+1 <<" ";
      }
    }
    return 0;
}
