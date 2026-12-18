#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int fibonacci(vector<ll>&fibo, ll n){
    if(n == 0){
      fibo[0] = 0;
      return 0;
    }
    if(n == 1){
      fibo[1] = 1;
      return 1;
    }
    if(fibo[n] != -1) return fibo[n];
    return fibo[n] = fibonacci(fibo, n-1) + fibonacci(fibo, n-2);

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n; cin >> n;
    vector<ll>fibo(n+1, -1);
    fibonacci(fibo, n);

    cout << endl;
    for(auto x: fibo){
      cout << x << " ";
    }
}
