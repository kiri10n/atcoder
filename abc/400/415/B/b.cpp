#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  string S; cin>>S;
  bool first=true;
  for(int i=0;i<S.size();i++){
    if(S.at(i)=='#'){
      cout<<i+1;
      if(first) cout<<',';
      else cout<<endl;
      first=!first;
    }
  }
  return 0;
}