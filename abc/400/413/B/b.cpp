#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<string> S(N);
  for(auto &s:S) cin>>s;
  set<string> set_combinations;

  for(int i=0;i<N;i++){
    for(int j=0;j<N;j++){
      if(i==j) continue;
      set_combinations.insert(S.at(i)+S.at(j));
    }
  }

  cout<<set_combinations.size()<<endl;

  return 0;
}