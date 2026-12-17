#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int>pages;
    for(int i = 0; i < 7; i++){
      int n; cin >> n;
      pages.push_back(n);
    }
    int last = -1;
    while(n > 0){
          for(int i = 0; i < 7; i++){
            n -= pages[i];
            if( n <= 0){
              cout << i+1;
              return 0;
            }
          } 
    }
}
