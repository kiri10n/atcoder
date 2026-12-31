#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
  int N,M; cin>>N>>M;
  vector<int> C(M);
  for(auto &c:C) cin>>c;

  vector<int> limit(M);
  for(int i=0;i<N;i++){
    int A,B; cin>>A>>B;
    limit.at(A-1)+=B;
  }

  int ans=0;
  for(int i=0;i<M;i++){
    ans+=min(limit.at(i), C.at(i));
  }

  cout<<ans<<endl;

  return 0;
}