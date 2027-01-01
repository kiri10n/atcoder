#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  ll N,M; cin>>N>>M;
  ll X=0;
  for(int i=0;i<=M;i++){
    ll pow_n_i=1;
    for(int j=0;j<i;j++){
      if(pow_n_i>1e9/N){
        cout<<"inf"<<endl;
        return 0;
      }
      pow_n_i*=N;
    }
    X+=pow_n_i;
    if(X>1e9){
      cout<<"inf"<<endl;
      return 0;
    }
  }
  cout<<X<<endl;
  return 0;
}