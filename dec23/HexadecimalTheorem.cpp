#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll N;
    cin >> N;
    ll num = N;
    if(num == 0){
    	cout << "0" <<" " << "0" <<" "<< "0";
    	return 0;
    }
    if(num == 1){
    	cout << "1" <<" " << "0" <<" "<< "0";
    	return 0;
    }
    if(num == 2){
    	cout << "1" <<" " << "1" <<" "<< "0";
    	return 0;
    }
    vector<ll>V;
    V.push_back(0);
    V.push_back(1);
    ll i = 2;
    while(N > 0){
    	V.push_back(V[i-1]+V[i-2]);
    	N -= V[i];
    	i++;
    }

    ll l = V.size()-1;
    uint64_t sum = (uint64_t)V[l] + V[l-2] + V[l-3];
    if( sum != num){
    	cout << "I'm too stupid to solve this problem";
    	return 0;
    } 
    cout << V[l] <<" " << V[l-2] << " " << V[l-3];
    return 0;
}