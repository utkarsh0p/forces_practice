#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool isPrime(int a){
  if (a < 2) return false;
  for(int i = 2; i*i <= a; i++){
    if( a % i == 0) return false;
  }
  return true;
}
int main(){
    ll N = 600851475143;
    ll primeFact = 2;
    for(ll i = 2; i < N; i++){
      if( N % i == 0 && isPrime(i) ){
         primeFact = max(primeFact, i);
      }
    }
    cout << primeFact;
}
