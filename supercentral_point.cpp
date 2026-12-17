#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    vector<vector<int>>v;
    while(t--){
      int a, b; cin >> a >> b;
      v.push_back({a,b});
    }


    int count = 0; // count of the supernatural points
                   //
    for(int i = 0; i < v.size(); i++){
      bool left = false, right = false, up = false , down = false;
      for(int j = 0; j < v.size(); j++)
      {
        if(v[i][0] > v[j][0] &&  v[i][1] == v[j][1]) left = true; 
        else if(v[i][0] < v[j][0] &&  v[i][1] == v[j][1]) right = true; 
        else if(v[i][0] == v[j][0] &&  v[i][1] < v[j][1]) up = true;
        else if (v[i][0] == v[j][0] &&  v[i][1] > v[j][1]) down = true;
      }
      if( left == true && right == true && up == true && down == true) count ++;
    }

    // time complexity (o(n) + o(n^2)) 
    // space complexity (o(n))
    cout << count;
}
