#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<pair<int, ll>>time;
    for(int i = 1; i <= n; i++){
      int num; cin >> num;
      time.push_back({i, num});
    }

    sort(time.begin(), time.end(), []
        (pair<int, ll>&a, pair<int,ll>&b){
          return a.second < b.second;
        }); // sorted with the index paired

    if(time.size() < 2) cout << time.size();
    else if(time[0].second == time[1].second) cout << "Still Rozdil";
    else{
      cout << time[0].first;
    }
}
