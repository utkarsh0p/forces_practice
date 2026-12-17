#include <bits/stdc++.h>
using namespace std;
#define ll long long 

ll odd(ll num){
  return 2*num - 1;
}
ll even(ll num){
  return 2 * num;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k; cin >> n >> k;
    ll NE = n/2;
    ll NO = (n+1)/2;
    ll pos = k; // odd
    if( NO - k  < 0){
      pos = abs(NO - k); // even
      cout << even(pos);
    }
    else{
      cout << odd(pos);
    }
}
