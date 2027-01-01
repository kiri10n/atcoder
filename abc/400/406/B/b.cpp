#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,K; cin>>N>>K;

  ll num=1;
  for(int i=0;i<N;i++) {
    ll a;
    cin>>a;
    // ざっくり数が大きくなりそうなら桁溢れとみなす
    if(to_string(num).size()+to_string(a).size()-2>K) num=1;
    else{
      num*=a;
      if(to_string(num).size()>K) num=1;
    }
  }
  cout<<num<<endl;


  return 0;
}