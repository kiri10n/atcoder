#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,K; cin>>N>>K;
  int total=N;
  for(int i=0;true;i++){
    if(total>=K){
      cout<<i<<endl;
      return 0;
    }
    total+=N+i+1;
  }
}