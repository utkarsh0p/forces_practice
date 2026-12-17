#include <bits/stdc++.h>
using namespace std;
#define ll long long 

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int>H;
    while(n--){
      int num; cin >> num;
      H.push_back(num);
    }

    int mindexa = 0, a = 0; 
    int mindexb = 1, b = 1;
    int min = abs(H[a] - H[b]);
    for(int i = 1; i < H.size(); i++){
      if( i == H.size()-1){
        a = i;
        b = 0;
      }
      else{
        a = i;
        b = i+1;
      }

      if( abs(H[a] - H[b]) < min){
        min = abs(H[a] - H[b]);
        mindexa = a;
        mindexb = b;
      }
    }
    cout << mindexa + 1 <<" "<< mindexb + 1;
}
