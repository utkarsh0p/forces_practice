#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll a;
    cin >> a;
    string snum = to_string(a);
    int count = 0;
    for( auto x: snum){
        if( x == '4' || x == '7'){
          count += 1;
        }
    }
    if( count == 4 || count == 7) cout << "YES";
    else cout << "NO";
}
