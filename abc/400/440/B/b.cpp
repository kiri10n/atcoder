#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N; cin>>N;
  vector<int> T(N);
  for(auto &t:T) cin>>t;

  vector<int> S(N);
  S=T;
  sort(S.begin(), S.end());

  for(int i=0;i<3;i++){
    for(int j=0;j<N;j++){
      if(T.at(j)==S.at(i)) cout<<j+1<<" ";
    }
  }
  cout<<endl;

  return 0;
}