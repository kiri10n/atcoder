#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  string S; cin>>S;

  int ans=0;

  // 1個の場合は別カウント
  if(N==1){
    if(S.at(0)=='x'){
      cout<<1<<endl;
    }
    else{
      cout<<0<<endl;
    }
    return 0;
  }

  // 端だけ別カウント
  if(S.at(0)=='x' && S.at(1)=='x') ans++;
  if(S.at(N-1)=='x' && S.at(N-2)=='x') ans++;

  for(int i=1;i<N-1;i++){
    if(S.at(i-1)=='x' && S.at(i)=='x' && S.at(i+1)=='x') ans++;
  }
  cout<<ans<<endl;
  return 0;
}