#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> L(N);
  for(auto &l:L) cin>>l;

  int can_reach=2;
  // 左から
  for(int i=0;i<N;i++){
    if(L.at(i)==0) can_reach++;
    else break;
  }

  // 右から
  for(int i=N-1;i>=0;i--){
    if(L.at(i)==0) can_reach++;
    else break;
  }

  if(can_reach>N+1) cout<<0<<endl;
  else cout<<N+1-can_reach<<endl;

  return 0;
}