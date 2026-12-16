#include<bits/stdc++.h>
using namespace std;
#define ll long long
int fibo(int ind){
  int value = 0;
  if ( ind == 0 || ind == 1) return 1;
  int a = 1;
  int b = 1;
  for(int i = 2; i <= ind; i++){
     value = a + b;
     b = a;
     a = value;
  }
  return value;
}
int main(){
  int N = 4e6;
  ll sum = 0;
  int a = 1;
  while (fibo(a) < N ){
    int val = fibo(a);
    if( fibo(a) % 2 == 0){
      sum += fibo(a);
    }
    a++;
  }
  cout << sum;
}
