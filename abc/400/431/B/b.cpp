#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int X,N; cin>>X>>N;
  vector<int> W(N);
  for(auto &w:W) cin>>w;

  vector<bool> equip(N,false);
  int Q; cin>>Q;
  for(int i=0;i<Q;i++){
    int P; cin>>P;
    if(equip.at(P-1)){
      X-=W.at(P-1);
    }else{
      X+=W.at(P-1);
    }
    cout<<X<<endl;
    equip.at(P-1)=!equip.at(P-1);
  }
  return 0;
}