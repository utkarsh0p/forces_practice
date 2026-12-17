#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int F;
    cin >> F;
    int friends = F + 1;
    int fingers = 0;
    while(F--){
      int N;
      cin >> N;
      fingers += N;
    }
  
    int count = 0;
    for(int i = 1; i <= 5; i++){
      if( (fingers + i - 1) % friends != 0) count++;
    }
    cout << count;

}
