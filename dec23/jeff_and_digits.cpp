#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   int N; cin >> N;
   int T = N;
   int count5 = 0;
   int count0 = 0;
   while( N-- ){
   	 int num; cin >> num;
   	 if(num == 5) count5 ++;
   	 else count0 ++;
   }

   if(count5 && count0){
   		int x = count5 / 9;
   		if(x){
   			for(int i = 0; i < x*9; i++){
   				cout << "5";
   			}
   			for(int i = 0; i < count0; i++){
   				cout << "0";
   			}
   		}
   		else{
   			cout << "0";
   		}
   }
   else if(count0) cout <<"0";
   else{
   	cout << "-1";
   }
    return 0;
}