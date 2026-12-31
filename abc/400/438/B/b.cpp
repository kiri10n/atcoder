#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  string S,T; cin>>S>>T;
  int min_diff=100000;
  for(int i=0;i<N-M+1;i++){
    int diff=0;
    for(int j=0;j<M;j++){
      int d=S.at(i+j)-T.at(j);
      if(d>=0) diff+=d;
      else diff+=10+d;
    }
    min_diff=min(diff, min_diff);
  }
  cout<<min_diff<<endl;
  return 0;
}