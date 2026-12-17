#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    int N; cin >> N;
    queue<pair<int, int>>q;
    int i = 1;
    while(t--){
      int a; cin >> a;
      q.push({i, a});
      i++;
    }

    pair last = q.back();
    while(!q.empty()){
      if( q.front().second - N > 0) 
      {
        q.push( {q.front().first, q.front().second - N});
        q.pop();
      }
      else{
        last = q.back();
        q.pop();
      }
    } 
    cout << last.first;
}
