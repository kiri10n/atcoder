#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M;
  cin>>N>>M;

  // faucetかdrainかを判断
  int x_count=0;
  int last_j=0;
  string S;
  cin>>S;
  for(int j=0;j<M;j++){
    if(S.at(j)=='x') {x_count++; last_j=j;}
  }

  if(x_count==1){
    cout<<"Drain "<<last_j+1<<endl;
    return 0;
  }else if(x_count>1){
    cout<<"Faucet 1"<<endl;
    return 0;
  }

  for(int i=1;i<N;i++){
    string S;
    cin>>S;

    if(S.at(i)=='x'){
      cout<<"Faucet "<<i+1<<endl;
      return 0;
    }
  }
  return 0;
}